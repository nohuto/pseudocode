/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$13
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ
 */

__int64 __fastcall NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 144) = *(_QWORD *)(a2 + 40) + 264LL;
  return winrt::param::async_iterable<winrt::hstring>::~async_iterable<winrt::hstring>(*(_QWORD *)(a2 + 144));
}
