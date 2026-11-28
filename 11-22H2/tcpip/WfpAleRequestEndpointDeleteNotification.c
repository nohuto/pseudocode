/*
 * XREFs of WfpAleRequestEndpointDeleteNotification @ 0x1C0059740
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0059870 (WfpAleAcquireEndpointContextFromHandle.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v6; // rbx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // rbx
  PKSPIN_LOCK v13; // rdi
  KSPIN_LOCK *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v17; // [rsp+20h] [rbp-30h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+28h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v6 = 0LL;
  SpinLock = 0LL;
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = WfpAleAcquireEndpointContextFromHandle(a2, &SpinLock);
  if ( v9 )
  {
    v11 = WfpReportSysErrorAsNtStatus(v10, "WfpAleAcquireEndpointContextFromHandle", v9);
  }
  else
  {
    v11 = WfpPoolAllocNonPaged(40LL, 0x4E446C41u, (__int64 *)&v17);
    if ( !v11 )
    {
      ObfReferenceObject(Object);
      v12 = v17;
      v17[1] = Object;
      v12[2] = a3;
      v12[3] = a4;
      v13 = SpinLock;
      v14 = SpinLock;
      v12[4] = _InterlockedIncrement64(&deleteNotificationIdSeed);
      AleAcquireEndpointLockEx(v14, &LockHandle);
      v15 = v17;
      *v17 = v13[78];
      v13[78] = (KSPIN_LOCK)v15;
      AleReleaseEndpointLock(v13, &LockHandle);
      *a5 = v12[4];
      goto LABEL_4;
    }
    v6 = v17;
  }
  if ( v11 && v6 )
    WfpPoolFree((void **)&v17);
  v13 = SpinLock;
LABEL_4:
  if ( v13 )
    WfpAleDereferenceEndpoint((__int64)v13, 15);
  return (unsigned int)v11;
}
