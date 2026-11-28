/*
 * XREFs of _winrt::impl::root_implements_Wallpaper2_winrt::Windows::Foundation::IInspectable_::get_weak_Wallpaper2__::_1_::dtor$1 @ 0x1801886F8
 * Callers:
 *     <none>
 * Callees:
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BECAC (--1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::root_implements_Wallpaper2_winrt::Windows::Foundation::IInspectable_::get_weak_Wallpaper2__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::UI::Composition::Compositor::~Compositor(*(winrt::Windows::UI::Composition::Compositor **)(a2 + 72));
  }
}
