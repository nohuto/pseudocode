/*
 * XREFs of ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ
 * Callers:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ
 */

bool __fastcall CImageDownloader::IsDownloadingImages(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *Ptr; // rcx
  bool IsDownloadingImages; // bl
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 8;
  AcquireSRWLockShared(this + 8);
  Ptr = (RTL_SRWLOCK *)this[9].Ptr;
  v7 = v1;
  if ( !Ptr || !(IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(Ptr)) )
  {
    v5 = (RTL_SRWLOCK *)this[10].Ptr;
    if ( v5 )
    {
      IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(v5);
    }
    else
    {
      IsDownloadingImages = 0;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return IsDownloadingImages;
}
