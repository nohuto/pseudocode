/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x1801AB764
 * Callers:
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$1 @ 0x1801AC02C (_CompactOverlayPositioner--ControlGained_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$2 @ 0x1801AC038 (_CompactOverlayPositioner--ControlGained_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1_0 @ 0x1801ACA16 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$1_0.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$2 @ 0x1801ACA22 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::ControlLostHelper_::_1_::dtor$1 @ 0x1801ACBFF (_CompactOverlayPositioner--ControlLostHelper_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ControlLostHelper_::_1_::dtor$2 @ 0x1801ACC0B (_CompactOverlayPositioner--ControlLostHelper_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$2 @ 0x1801AD3D9 (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$3 @ 0x1801AD3E5 (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$3.c)
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$1 @ 0x1801ADC49 (_CompactOverlayPositioner--GetViewSizeVectorFromObjectArray_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$2 @ 0x1801ADC55 (_CompactOverlayPositioner--GetViewSizeVectorFromObjectArray_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 8));
}
