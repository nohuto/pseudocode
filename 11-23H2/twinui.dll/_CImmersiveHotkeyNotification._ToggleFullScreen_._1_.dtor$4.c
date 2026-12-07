/*
 * XREFs of _CImmersiveHotkeyNotification::_ToggleFullScreen_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CImmersiveHotkeyNotification::_ToggleFullScreen_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~2u;
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>((__int64 *)(a2 + 48));
  }
}
