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
  unsigned __int64 Count; // rdi
  volatile signed __int64 *v8; // rax
  __int64 v9; // rbx
  NTSTATUS v10; // ebx
  signed __int32 v12[14]; // [rsp+0h] [rbp-38h] BYREF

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
  v8 = (volatile signed __int64 *)ExMapHandleToPointer((unsigned int *)Count, v4);
  if ( v8 )
  {
    v9 = *(__int64 *)v8 >> 17;
    _InterlockedExchangeAdd64(v8, 1uLL);
    _InterlockedOr(v12, 0);
    if ( *(_QWORD *)(Count + 48) )
    {
      ExfUnblockPushLock(Count + 48, 0LL);
    }
    *GenerateOnClose = (v9 & 4) != 0;
    v10 = 0;
  }
  else
  {
    v10 = STATUS_INVALID_HANDLE;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v5 )
  {
    ExReleaseRundownProtection_0(Process + 139);
  }
  return v10;
}
