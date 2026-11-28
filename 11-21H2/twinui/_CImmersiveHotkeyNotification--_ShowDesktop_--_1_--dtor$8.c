/*
 * XREFs of _CImmersiveHotkeyNotification::_ShowDesktop_::_1_::dtor$8 @ 0x180255959
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1800394F0 (--1-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CImmersiveHotkeyNotification::_ShowDesktop_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 152) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 152) &= ~4u;
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>((void *)(a2 + 168));
  }
}
