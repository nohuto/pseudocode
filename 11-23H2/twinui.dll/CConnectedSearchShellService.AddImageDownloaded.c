/*
 * XREFs of ?AddImageDownloaded@CConnectedSearchShellService@@UEAAJPEAUIImageDownloadedEventHandler@@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInternal@?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUIImageDownloadedEventHandler@@PEAXPEAUEventRegistrationToken@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::AddImageDownloaded(
        CConnectedSearchShellService *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  if ( a2 )
  {
    return Microsoft::WRL::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             (__int64)this + 584,
             a2,
             a2->lpVtbl[1].QueryInterface,
             a3);
  }
  else
  {
    return 2147942487LL;
  }
}
