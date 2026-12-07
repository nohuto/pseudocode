/*
 * XREFs of ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z
 * Callees:
 *     ??$MakeAndInitialize@VCImageDownloader@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader@@@Z
 *     ??4?$ComPtr@UIConnectedSearchLogger@@@WRL@Microsoft@@QEAAAEAV012@PEAUIConnectedSearchLogger@@@Z
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureImageDownloaderInitialized(RTL_SRWLOCK *this)
{
  int v2; // esi
  char Ptr; // cl
  CImageDownloader **v4; // rbx
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)this);
  if ( v2 >= 0 && !LOBYTE(this[90].Ptr) )
  {
    AcquireSRWLockExclusive(this + 89);
    Ptr = (char)this[90].Ptr;
    v6 = this + 89;
    if ( !Ptr )
    {
      v4 = (CImageDownloader **)&this[91];
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&this[91]);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloader,CImageDownloader,>((CImageDownloader **)&this[91]);
      if ( v2 >= 0 )
      {
        Microsoft::WRL::ComPtr<IConnectedSearchLogger>::operator=(
          (__int64 *)*v4 + 7,
          (unsigned __int64)&this[13] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
        v2 = CImageDownloader::SetImageDownloadedCallback(
               *v4,
               (struct IImageDownloadedEventHandler *)((unsigned __int64)&this[24] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      }
      LOBYTE(this[90].Ptr) = v2 >= 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  return (unsigned int)v2;
}
