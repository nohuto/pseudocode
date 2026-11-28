/*
 * XREFs of ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x1801AB03C
 * Callers:
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$2 @ 0x1800F827F (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1 @ 0x1801AC2DF (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$1.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801ADAA0 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$1 @ 0x1801ADD65 (_CompactOverlayPositioner--MonitorAdded_--_1_--dtor$1.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801ADD90 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$2 @ 0x1801AE02F (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$3 @ 0x1801AE517 (_CompactOverlayPositioner--MoveViewToDisplayRegion_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::vector<ViewSizePair>::~vector<ViewSizePair>(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 *v3; // rsi

  v1 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(__int64 **)(a1 + 8);
    while ( v1 != v3 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v1);
      v1 += 2;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
