/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@XZ
 * Callers:
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$1
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$2
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1_0
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$2
 *     _CompactOverlayPositioner::ControlLostHelper_::_1_::dtor$1
 *     _CompactOverlayPositioner::ControlLostHelper_::_1_::dtor$2
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$2
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$3
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$1
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 8));
}
