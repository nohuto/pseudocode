/*
 * XREFs of _Wallpaper2::OnDeviceRemoved_::_1_::dtor$5 @ 0x1801502C3
 * Callers:
 *     <none>
 * Callees:
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BECAC (--1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Wallpaper2::OnDeviceRemoved_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)(a2 + 56));
  }
}
