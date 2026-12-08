/*
 * XREFs of KiWaitSatisfyMutant
 * Callers:
 *     KeWaitForMultipleObjects
 *     KiTryUnwaitThread
 *     KiWaitForAllObjects
 * Callees:
 *     <none>
 */

_QWORD *__fastcall KiWaitSatisfyMutant(__int64 a1, struct _KTHREAD *a2, struct _KPRCB *a3)
{
  volatile unsigned __int8 DpcRoutineActive; // r9
  char v4; // al
  void *v5; // rax
  struct _LIST_ENTRY *v6; // rcx
  _LIST_ENTRY *p_MutantListHead; // rdx
  _QWORD *result; // rax
  int v9; // [rsp+0h] [rbp-28h]

  DpcRoutineActive = 0;
  if ( *(_BYTE *)(a1 + 49) )
  {
    --a2->KernelApcDisable;
  }
  if ( a3->CurrentThread == a2 )
  {
    DpcRoutineActive = a3->DpcRoutineActive;
  }
  v9 = *(_DWORD *)a1;
  BYTE2(v9) = DpcRoutineActive;
  *(_DWORD *)a1 = v9;
  v4 = *(_BYTE *)(a1 + 48);
  *(_QWORD *)(a1 + 40) = a2;
  if ( (v4 & 1) != 0 )
  {
    *(_BYTE *)(a1 + 48) = v4 & 0xFE;
    a2->WaitStatus |= 0x80uLL;
  }
  v5 = (void *)(a1 & -(__int64)((*(_BYTE *)(a1 + 48) & 2) != 0));
  v6 = (struct _LIST_ENTRY *)(a1 + 24);
  a2->AbWaitObject = v5;
  p_MutantListHead = &a2->MutantListHead;
  result = &p_MutantListHead->Blink->Flink;
  if ( (_LIST_ENTRY *)*result != p_MutantListHead )
  {
    __fastfail(3u);
  }
  v6->Flink = p_MutantListHead;
  v6->Blink = (struct _LIST_ENTRY *)result;
  *result = v6;
  p_MutantListHead->Blink = v6;
  return result;
}
