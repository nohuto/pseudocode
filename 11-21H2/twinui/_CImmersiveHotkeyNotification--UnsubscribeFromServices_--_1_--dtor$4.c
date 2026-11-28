/*
 * XREFs of _CImmersiveHotkeyNotification::UnsubscribeFromServices_::_1_::dtor$4 @ 0x1800DBDEB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1800394F0 (--1-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CImmersiveHotkeyNotification::UnsubscribeFromServices_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>((void *)(a2 + 80));
  }
}
