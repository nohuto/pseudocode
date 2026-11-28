/*
 * XREFs of WfpAleRequestEndpointDeleteNotification @ 0x1C00A9BF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C00A9D30 (WfpAleAcquireEndpointContextFromHandle.c)
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v6; // rbx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // esi
  _QWORD *v13; // rbx
  PKSPIN_LOCK v14; // rdi
  _QWORD *v15; // rcx
  __int64 v17; // rax
  _QWORD *v18; // [rsp+20h] [rbp-30h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+28h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v6 = 0LL;
  SpinLock = 0LL;
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = WfpAleAcquireEndpointContextFromHandle(a2, &SpinLock);
  if ( !v9 )
  {
    v11 = WfpPoolAllocNonPaged(40LL, 0x4E446C41u, (__int64 *)&v18);
    v12 = v11;
    if ( !v11 )
    {
      ObfReferenceObject(Object);
      v13 = v18;
      v18[1] = Object;
      v13[2] = a3;
      v13[3] = a4;
      v14 = SpinLock;
      v13[4] = _InterlockedIncrement64(&deleteNotificationIdSeed);
      AleAcquireEndpointLockEx(v14, &LockHandle, (__int64)"WfpAleRequestEndpointDeleteNotification");
      v15 = v18;
      *v18 = v14[78];
      v14[78] = (KSPIN_LOCK)v15;
      AleReleaseEndpointLock((__int64)v14, &LockHandle);
      *a5 = v13[4];
      goto LABEL_4;
    }
    v6 = v18;
    goto LABEL_10;
  }
  v17 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleAcquireEndpointContextFromHandle", v9);
  v12 = v17;
  if ( v17 )
  {
LABEL_10:
    if ( v6 )
      WfpPoolFree((void **)&v18);
  }
  v14 = SpinLock;
LABEL_4:
  if ( v14 )
    WfpAleDereferenceEndpoint((__int64)v14, 15);
  return v12;
}
