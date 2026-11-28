/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$13 @ 0x180159FCE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x18060AE44 (--1-$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 144) = *(_QWORD *)(a2 + 40) + 264LL;
  return winrt::param::async_iterable<winrt::hstring>::~async_iterable<winrt::hstring>(*(_QWORD *)(a2 + 144));
}
