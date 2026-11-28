/*
 * XREFs of _winrt::impl::root_implements_Wallpaper2_winrt::Windows::Foundation::IInspectable_::get_weak_Wallpaper2__::_1_::dtor$1 @ 0x18014F870
 * Callers:
 *     <none>
 * Callees:
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800527B8 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::root_implements_Wallpaper2_winrt::Windows::Foundation::IInspectable_::get_weak_Wallpaper2__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Foundation::IInspectable::~IInspectable(*(winrt::Windows::Foundation::IInspectable **)(a2 + 72));
  }
}
