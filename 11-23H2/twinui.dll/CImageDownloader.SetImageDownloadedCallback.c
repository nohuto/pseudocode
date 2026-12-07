/*
 * XREFs of ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z
 * Callers:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ??4?$ComPtr@UIImageDownloadedEventHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImageDownloadedEventHandler@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CImageDownloader::SetImageDownloadedCallback(
        CImageDownloader *this,
        struct IImageDownloadedEventHandler *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 64);
  AcquireSRWLockExclusive((PSRWLOCK)this + 8);
  v6 = v2;
  Microsoft::WRL::ComPtr<IImageDownloadedEventHandler>::operator=((__int64 *)this + 12, (__int64)a2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return 0LL;
}
