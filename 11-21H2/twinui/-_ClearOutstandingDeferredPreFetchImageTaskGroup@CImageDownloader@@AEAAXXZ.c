/*
 * XREFs of ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801B1F04
 * Callers:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801A0890 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801A5B34 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 *     _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator() @ 0x1801B09A0 (_lambda_a8ccc12249bcdc8d73e021d68a288587_--operator().c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801B1698 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 *     ?Shutdown@CImageDownloader@@QEAAXXZ @ 0x1801B1C98 (-Shutdown@CImageDownloader@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Attach@?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@QEAAXPEAVCImageDownloadTaskGroup@@@Z @ 0x1801B0C34 (-Attach@-$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@QEAAXPEAVCImageDownloadTaskGroup@@@Z.c)
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801B0DE8 (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 */

void __fastcall CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 Ptr; // rdx
  CImageDownloadTaskGroup *v4; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v1 = this + 8;
  AcquireSRWLockExclusive(this + 8);
  Ptr = (__int64)this[10].Ptr;
  this[10].Ptr = 0LL;
  v5 = v1;
  Microsoft::WRL::ComPtr<CImageDownloadTaskGroup>::Attach((__int64 *)&v4, Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  if ( v4 )
    CImageDownloadTaskGroup::Cancel(v4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
}
