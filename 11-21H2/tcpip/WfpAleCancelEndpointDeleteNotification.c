/*
 * XREFs of WfpAleCancelEndpointDeleteNotification @ 0x1C00CEEA0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C00A9D30 (WfpAleAcquireEndpointContextFromHandle.c)
 */

__int64 __fastcall WfpAleCancelEndpointDeleteNotification(ULONG_PTR a1, __int64 a2)
{
  _QWORD *v3; // rbx
  unsigned int v4; // ebp
  int v5; // eax
  __int64 v6; // rcx
  PKSPIN_LOCK v7; // rsi
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  void *v15; // [rsp+70h] [rbp+18h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  SpinLock = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  v15 = 0LL;
  v5 = WfpAleAcquireEndpointContextFromHandle(a1, &SpinLock);
  if ( v5 )
  {
    return (unsigned int)WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleAcquireEndpointContextFromHandle", v5);
  }
  else
  {
    v7 = SpinLock;
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleCancelEndpointDeleteNotification");
    if ( (*((_DWORD *)v7 + 13) & 0x100000) != 0 )
    {
      v4 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAleCancelEndpointDeleteNotification", 259);
      v10 = 0LL;
    }
    else
    {
      v9 = v7 + 78;
      v10 = 0LL;
      v11 = (_QWORD *)v7[78];
      if ( v11 )
      {
        while ( 1 )
        {
          v3 = v11;
          v12 = (_QWORD *)*v11;
          v15 = v11;
          if ( v11[4] == a2 )
            break;
          v3 = 0LL;
          v9 = v11;
          v15 = 0LL;
          v11 = v12;
          if ( !v12 )
            goto LABEL_10;
        }
        *v9 = v12;
        v10 = v11;
      }
    }
LABEL_10:
    AleReleaseEndpointLock((__int64)v7, &LockHandle);
    if ( v10 )
    {
      ObfDereferenceObject((PVOID)v3[1]);
      WfpPoolFree(&v15);
    }
    WfpAleDereferenceEndpoint((__int64)v7, 15);
  }
  return v4;
}
