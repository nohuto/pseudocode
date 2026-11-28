/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C00999D4
 * Callers:
 *     IppGarbageCollectRoutes @ 0x1C0089A70 (IppGarbageCollectRoutes.c)
 *     IppGetHostRouteRW @ 0x1C00938E0 (IppGetHostRouteRW.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C0094D14 (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C0099998 (IppDereferenceRouteForUser.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A17B4 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppInvalidateRouter @ 0x1C0181C9C (IppInvalidateRouter.c)
 *     IppRouteTimeout @ 0x1C0193674 (IppRouteTimeout.c)
 * Callees:
 *     IppRemoveRoute @ 0x1C008B8F4 (IppRemoveRoute.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     IppNotifyRouteChange @ 0x1C0099C18 (IppNotifyRouteChange.c)
 *     TtStopTimer @ 0x1C00AAD1C (TtStopTimer.c)
 *     IppLogRouteChangeEvents @ 0x1C018529C (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx

  IppNotifyRouteChange(a2, 2LL, 2LL);
  if ( (byte_1C0222705 & 4) != 0 )
    IppLogRouteChangeEvents(1LL, a1, a2);
  v4 = (_QWORD *)(a2 + 72);
  if ( (_QWORD *)*v4 != v4 )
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
