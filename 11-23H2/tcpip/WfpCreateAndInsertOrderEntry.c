/*
 * XREFs of WfpCreateAndInsertOrderEntry @ 0x1C015ECA8
 * Callers:
 *     WfpQueueRcvPacket @ 0x1C015F680 (WfpQueueRcvPacket.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAcquireSpinLock @ 0x1C00CC10C (WfpAcquireSpinLock.c)
 */

__int64 __fastcall WfpCreateAndInsertOrderEntry(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 *v7; // rax
  bool v8; // zf
  _DWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpPoolAllocNonPaged(64LL, 0x71707746u, &v12);
  v5 = v4;
  if ( v4 )
  {
    WfpReportError(v4, (int)"WfpCreateAndInsertOrderEntry");
  }
  else
  {
    v6 = v12;
    *(_QWORD *)(v12 + 16) = a1;
    *(_DWORD *)(v6 + 40) = 1;
    *(_DWORD *)(v6 + 44) = 1;
    WfpAcquireSpinLock(&qword_1C021FD58, &LockHandle);
    v7 = (__int64 *)qword_1C021FD50;
    if ( *(__int64 **)qword_1C021FD50 != &qword_1C021FD48 )
      __fastfail(3u);
    v8 = gWfpPerProContext == 0;
    *(_QWORD *)v6 = &qword_1C021FD48;
    *(_QWORD *)(v6 + 8) = v7;
    *v7 = v6;
    qword_1C021FD50 = v6;
    if ( !v8 )
    {
      v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v9 == 4 )
        *v9 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *a2 = v6;
  }
  return v5;
}
