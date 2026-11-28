/*
 * XREFs of ??1?$notify_awaiter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x18027F104
 * Callers:
 *     ??1?$notify_awaiter@AEAUIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x18012EEE0 (--1-$notify_awaiter@AEAUIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180131EF0 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180132510 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1 @ 0x180144A10 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x180145CA0 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159ED0 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$4 @ 0x18015A4AC (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$4.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$8 @ 0x18015A544 (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$8.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$15 @ 0x18015A666 (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$15.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>::~notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>(
        volatile __int64 **a1)
{
  volatile __int64 *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    while ( 1 )
    {
      result = _InterlockedExchange64(v1, 0LL);
      if ( result != 1 )
        break;
      _Thrd_yield();
    }
  }
  return result;
}
