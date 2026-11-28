/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$17 @ 0x18015A6BE
 * Callers:
 *     <none>
 * Callees:
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BE11C (--1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 176) = *(_QWORD *)(a2 + 40) + 392LL;
  winrt::Windows::UI::Composition::Compositor::~Compositor(*(winrt::Windows::UI::Composition::Compositor **)(a2 + 176));
}
