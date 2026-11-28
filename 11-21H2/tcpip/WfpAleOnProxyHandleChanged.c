/*
 * XREFs of WfpAleOnProxyHandleChanged @ 0x1C0158788
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WPP_SF_qq @ 0x1C0157C84 (WPP_SF_qq.c)
 */

PDEVICE_OBJECT *__fastcall WfpAleOnProxyHandleChanged(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  PDEVICE_OBJECT *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleOnProxyHandleChanged");
  NetioNrtDereferenceRecord(*(_QWORD *)(a1 + 720));
  NetioNrtReferenceRecord(a2, v4, v5);
  *(_QWORD *)(a1 + 720) = a2;
  AleReleaseEndpointLock(a1, &LockHandle);
  _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x800000u);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_qq(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x20u,
                               (__int64)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
                               a2,
                               a1);
  }
  return result;
}
