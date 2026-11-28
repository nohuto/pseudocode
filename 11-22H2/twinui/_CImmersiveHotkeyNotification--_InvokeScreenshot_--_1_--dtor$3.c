/*
 * XREFs of _CImmersiveHotkeyNotification::_InvokeScreenshot_::_1_::dtor$3 @ 0x180269D7C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x180052CC0 (--1-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CImmersiveHotkeyNotification::_InvokeScreenshot_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~2u;
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>((void *)(a2 + 64));
  }
}
