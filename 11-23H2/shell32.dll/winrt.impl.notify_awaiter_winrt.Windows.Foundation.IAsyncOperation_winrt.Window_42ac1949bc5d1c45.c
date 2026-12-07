/*
 * XREFs of ??1?$notify_awaiter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??1?$notify_awaiter@AEAUIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$15
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$4
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$8
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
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
      {
        break;
      }
      _Thrd_yield();
    }
  }
  return result;
}
