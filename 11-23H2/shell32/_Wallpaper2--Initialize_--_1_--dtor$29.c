/*
 * XREFs of _Wallpaper2::Initialize_::_1_::dtor$29 @ 0x1801888BC
 * Callers:
 *     <none>
 * Callees:
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BE11C (--1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Wallpaper2::Initialize_::_1_::dtor_29(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x200) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x200u;
    winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)(a2 + 40));
  }
}
