/*
 * XREFs of ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$1
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$2
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$3
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall std::vector<ViewSizePair>::~vector<ViewSizePair>(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 *v3; // rsi
  __int64 result; // rax

  v1 = (__int64 *)*a1;
  if ( *a1 )
  {
    v3 = (__int64 *)a1[1];
    while ( v1 != v3 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v1);
      v1 += 2;
    }
    result = operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
