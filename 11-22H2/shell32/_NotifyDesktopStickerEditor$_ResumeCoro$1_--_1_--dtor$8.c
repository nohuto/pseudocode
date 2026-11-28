/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$8 @ 0x180159F04
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$notify_awaiter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x18027F154 (--1-$notify_awaiter@U-$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@F.c)
 */

__int64 __fastcall NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 104) = *(_QWORD *)(a2 + 40) + 144LL;
  return winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>::~notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>(*(_QWORD *)(a2 + 104));
}
