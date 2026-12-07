/*
 * XREFs of RtlpAtomMapAtomToHandleEntry
 * Callers:
 *     RtlDeleteAtomFromAtomTable
 *     RtlLookupAtomInAtomTable
 *     RtlpHashStringToAtom
 *     RtlPinAtomInAtomTable
 *     RtlQueryAtomInAtomTable
 * Callees:
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExMapHandleToPointer
 *     KeLeaveCriticalRegion
 */

unsigned __int64 __fastcall RtlpAtomMapAtomToHandleEntry(__int64 a1, int a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rax
  volatile signed __int64 *v6; // rdi
  unsigned __int64 HandlePointer; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  signed __int32 v11[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (__int64 *)ExMapHandleToPointer(*(unsigned int **)(a1 + 16), (unsigned int)(4 * a2), a3);
  v6 = v5;
  if ( v5 )
  {
    HandlePointer = ExGetHandlePointer(v5);
    v8 = *(_QWORD *)(a1 + 16);
    v9 = HandlePointer;
    _InterlockedExchangeAdd64(v6, 1uLL);
    _InterlockedOr(v11, 0);
    if ( *(_QWORD *)(v8 + 48) )
    {
      ExfUnblockPushLock(v8 + 48, 0LL);
    }
  }
  else
  {
    v9 = 0LL;
  }
  KeLeaveCriticalRegion();
  return v9;
}
