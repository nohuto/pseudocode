/*
 * XREFs of IppDeleteUnicastRoute
 * Callers:
 *     IppDereferenceRouteForUser
 *     IppGarbageCollectRoutes
 *     IppGetHostRouteRW
 *     IppInvalidateRouter
 *     IppRouteTimeout
 *     Ipv4pResetAutoConfiguredRoutes
 *     Ipv6pResetAutoConfiguredRoutes
 * Callees:
 *     IppDereferenceRoute
 *     IppLogRouteChangeEvents
 *     IppNotifyRouteChange
 *     IppRemoveRoute
 *     TtStopTimer
 */

void __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx

  IppNotifyRouteChange(a2, 2u, 2);
  if ( (unk_1C0222705 & 4) != 0 )
  {
    IppLogRouteChangeEvents(1, a1, a2);
  }
  v4 = (_QWORD *)(a2 + 72);
  if ( (_QWORD *)*v4 != v4 )
  {
    TtStopTimer(*(_QWORD *)(a1 + 520), (__int64)v4);
  }
  if ( *(_QWORD *)(a2 + 8) == a2 + 8 )
  {
    PtDeleteEntry(*(_QWORD *)(a1 + 512), a2);
  }
  else
  {
    IppRemoveRoute(a2);
  }
  *(_BYTE *)(a2 + 28) &= ~0x80u;
  *(_DWORD *)(a2 + 100) = 0;
  *(_DWORD *)(a2 + 104) = 0;
  IppDereferenceRoute(a2);
}
