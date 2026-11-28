/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C009100C
 * Callers:
 *     IppGarbageCollectRoutes @ 0x1C0090E98 (IppGarbageCollectRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C0090FD0 (IppDereferenceRouteForUser.c)
 *     IppGetHostRouteRW @ 0x1C009B424 (IppGetHostRouteRW.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009CBC4 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8F90 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppInvalidateRouter @ 0x1C01733AC (IppInvalidateRouter.c)
 *     IppRouteTimeout @ 0x1C0184EA4 (IppRouteTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppRemoveRoute @ 0x1C00911A8 (IppRemoveRoute.c)
 *     IppNotifyRouteChange @ 0x1C0095AEC (IppNotifyRouteChange.c)
 *     IppLogRouteChangeEvents @ 0x1C0176A90 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx

  IppNotifyRouteChange(a2, 2LL, 2LL);
  if ( (byte_1C0219085 & 4) != 0 )
    IppLogRouteChangeEvents(1LL, a1, a2);
  v4 = (__int64 *)(a2 + 72);
  if ( (__int64 *)*v4 != v4 )
    TtStopTimer(*(_QWORD *)(a1 + 520), v4);
  if ( *(_QWORD *)(a2 + 8) == a2 + 8 )
    PtDeleteEntry(*(_QWORD *)(a1 + 512), a2);
  else
    IppRemoveRoute(a2);
  *(_BYTE *)(a2 + 28) &= ~0x80u;
  *(_DWORD *)(a2 + 100) = 0;
  *(_DWORD *)(a2 + 104) = 0;
  return IppDereferenceRoute(a2);
}
