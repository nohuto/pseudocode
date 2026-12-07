/*
 * XREFs of RtlpInsertStringAtom
 * Callers:
 *     RtlAddAtomToAtomTableEx
 * Callees:
 *     ExCreateHandleEx
 *     ExDestroyHandle
 *     ExMapHandleToPointer
 *     KeLeaveCriticalRegionThread
 */

char __fastcall RtlpInsertStringAtom(__int64 a1, __int64 a2)
{
  __int64 Handle; // rax
  __int64 v5; // r8
  __int64 v6; // rbx
  unsigned int v7; // eax
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v10; // rax

  Handle = ExCreateHandleEx(*(_QWORD *)(a1 + 16), a2, 0, 0, 0LL);
  v6 = Handle;
  if ( Handle )
  {
    v7 = (unsigned int)Handle >> 2;
    if ( v7 <= 0xFFFF && v7 + 49152 >= v7 && v7 + 49152 <= 0xFFFF )
    {
      *(_WORD *)(a2 + 8) = v7;
      *(_WORD *)(a2 + 10) = v7 - 0x4000;
      return 1;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v10 = (_QWORD *)ExMapHandleToPointer(*(unsigned int **)(a1 + 16), v6, v5);
    ExDestroyHandle(*(_QWORD *)(a1 + 16), v6, v10);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return 0;
}
