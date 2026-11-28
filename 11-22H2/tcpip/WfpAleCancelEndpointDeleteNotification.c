/*
 * XREFs of WfpAleCancelEndpointDeleteNotification @ 0x1C00DD860
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0059870 (WfpAleAcquireEndpointContextFromHandle.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleCancelEndpointDeleteNotification(ULONG_PTR a1, __int64 a2)
{
  unsigned int v3; // ebp
  int v4; // eax
  __int64 v5; // rcx
  PKSPIN_LOCK v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  void *v15; // [rsp+70h] [rbp+18h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v15 = 0LL;
  SpinLock = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAleAcquireEndpointContextFromHandle(a1, &SpinLock);
  if ( v4 )
  {
    return (unsigned int)WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireEndpointContextFromHandle", v4);
  }
  else
  {
    v6 = SpinLock;
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleCancelEndpointDeleteNotification");
    if ( (*((_DWORD *)v6 + 13) & 0x100000) != 0 )
    {
      v3 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpAleCancelEndpointDeleteNotification", 259);
      v9 = 0LL;
LABEL_10:
      v11 = 0LL;
    }
    else
    {
      v8 = v6 + 78;
      v9 = 0LL;
      v10 = (_QWORD *)v6[78];
      v11 = 0LL;
      if ( v10 )
      {
        while ( 1 )
        {
          v11 = v10;
          v12 = (_QWORD *)*v10;
          v15 = v10;
          if ( v10[4] == a2 )
            break;
          v15 = 0LL;
          v8 = v10;
          v10 = v12;
          if ( !v12 )
            goto LABEL_10;
        }
        *v8 = v12;
        v9 = v10;
      }
    }
    AleReleaseEndpointLock((__int64)v6, &LockHandle);
    if ( v9 )
    {
      ObfDereferenceObject((PVOID)v11[1]);
      WfpPoolFree(&v15);
    }
    WfpAleDereferenceEndpoint((__int64)v6, 15);
  }
  return v3;
}
