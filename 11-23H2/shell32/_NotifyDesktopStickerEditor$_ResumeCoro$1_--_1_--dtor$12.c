/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$12 @ 0x18015A5E2
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x18024E2E4 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 136) = *(_QWORD *)(a2 + 40) + 216LL;
  winrt::hstring::~hstring(*(winrt::hstring **)(a2 + 136));
}
