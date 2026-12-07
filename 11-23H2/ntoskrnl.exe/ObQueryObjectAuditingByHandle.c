/*
 * XREFs of ObQueryObjectAuditingByHandle
 * Callers:
 *     <none>
 * Callees:
 *     ExfUnblockPushLock
 *     ExMapHandleToPointer
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     ObpIsKernelHandle
 *     ObReferenceProcessHandleTable
 */

NTSTATUS __stdcall ObQueryObjectAuditingByHandle(HANDLE Handle, PBOOLEAN GenerateOnClose)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v4; // rbx
  char v5; // r14
  _EX_RUNDOWN_REF *Process; // rsi
  __int64 v7; // r8
  unsigned __int64 Count; // rdi
  volatile signed __int64 *v9; // rax
  __int64 v10; // rbx
  NTSTATUS v11; // ebx
  signed __int32 v13[14]; // [rsp+0h] [rbp-38h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = (__int64)Handle;
  v5 = 0;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  if ( ObpIsKernelHandle((__int64)Handle, CurrentThread->PreviousMode) )
  {
    Count = ObpKernelHandleTable;
    v4 ^= 0xFFFFFFFF80000000uLL;
  }
  else if ( KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    Count = ObReferenceProcessHandleTable(Process);
    if ( !Count )
    {
      return STATUS_INVALID_HANDLE;
    }
    v5 = 1;
  }
  else
  {
    Count = Process[174].Count;
  }
  --CurrentThread->KernelApcDisable;
  v9 = (volatile signed __int64 *)ExMapHandleToPointer((unsigned int *)Count, v4, v7);
  if ( v9 )
  {
    v10 = *(__int64 *)v9 >> 17;
    _InterlockedExchangeAdd64(v9, 1uLL);
    _InterlockedOr(v13, 0);
    if ( *(_QWORD *)(Count + 48) )
    {
      ExfUnblockPushLock(Count + 48, 0LL);
    }
    *GenerateOnClose = (v10 & 4) != 0;
    v11 = 0;
  }
  else
  {
    v11 = STATUS_INVALID_HANDLE;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v5 )
  {
    ExReleaseRundownProtection_0(Process + 139);
  }
  return v11;
}
