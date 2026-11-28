/*
 * XREFs of WfpAleAcquireStackEndpoint @ 0x1C00DE4A0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C015DFD8 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleEnumEndpoints @ 0x1C0169AF4 (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C016C470 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     InetInspectReferenceEndpoint @ 0x1C00DC7E0 (InetInspectReferenceEndpoint.c)
 */

volatile signed __int32 *__fastcall WfpAleAcquireStackEndpoint(_DWORD *SpinLock, int *a2)
{
  PKSPIN_LOCK v2; // rbp
  volatile signed __int32 *v6; // rdi
  int v7; // ebx
  int v8; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = (PKSPIN_LOCK)(SpinLock + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (SpinLock[32] & 1) == 0 )
    return 0LL;
  v6 = (volatile signed __int32 *)*((_QWORD *)SpinLock + 44);
  if ( (SpinLock[12] & 0x10) != 0 )
  {
    v7 = 5;
  }
  else
  {
    v8 = SpinLock[10];
    if ( v8 == 6 )
    {
      if ( v6 )
      {
        v7 = 3;
        goto LABEL_8;
      }
      v7 = 2;
      v6 = *(volatile signed __int32 **)(*((_QWORD *)SpinLock + 68) + 352LL);
    }
    else
    {
      v7 = 0;
      if ( v8 == 17 )
        v7 = 4;
    }
  }
  if ( !v6 )
  {
    *a2 = v7;
    return (volatile signed __int32 *)-1LL;
  }
LABEL_8:
  AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleAcquireStackEndpoint");
  if ( (*(_DWORD *)v2 & 1) != 0 )
  {
    InetInspectReferenceEndpoint(v6, v7);
    *a2 = v7;
  }
  else
  {
    v6 = 0LL;
  }
  AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  return v6;
}
