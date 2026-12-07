/*
 * XREFs of _TabletModeController::HandleSwitchModeTelemetry_::_1_::dtor$18
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall TabletModeController::HandleSwitchModeTelemetry_::_1_::dtor_18(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~8u;
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>((__int64 *)(a2 + 72));
  }
}
