/*
 * XREFs of RtlpFreeHandleForAtom
 * Callers:
 *     RtlEmptyAtomTable
 *     RtlpFreeAllAtom
 * Callees:
 *     ExDestroyHandle
 *     ExMapHandleToPointer
 *     KeLeaveCriticalRegion
 */

void __fastcall RtlpFreeHandleForAtom(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h]

  v6 = 4 * (unsigned int)*(unsigned __int16 *)(a2 + 8);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (_QWORD *)ExMapHandleToPointer(*(unsigned int **)(a1 + 16), v6, a3);
  if ( v5 )
  {
    ExDestroyHandle(*(_QWORD *)(a1 + 16), v6, v5);
  }
  KeLeaveCriticalRegion();
}
