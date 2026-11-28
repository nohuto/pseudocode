/*
 * XREFs of ?await_resume@?$notify_awaiter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x180614394
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159890 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1806142B0 (-await_resume@-$await_adapter@U-$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows.c)
 */

_QWORD *__fastcall winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>::await_resume(
        __int64 a1,
        _QWORD *a2)
{
  if ( winrt_resume_handler )
    winrt_resume_handler(a1, a2);
  winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>::await_resume(
    a1,
    a2);
  return a2;
}
