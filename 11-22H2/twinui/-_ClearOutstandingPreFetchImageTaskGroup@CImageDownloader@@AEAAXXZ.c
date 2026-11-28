/*
 * XREFs of ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801CDDC8
 * Callers:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801BC590 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801C1864 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::operator() @ 0x1801CC73C (_lambda_273373268f6556c4ea4a19ec084bd7db_--operator().c)
 *     ?Shutdown@CImageDownloader@@QEAAXXZ @ 0x1801CDAE8 (-Shutdown@CImageDownloader@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Attach@?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@QEAAXPEAVCImageDownloadTaskGroup@@@Z @ 0x1801CCAE4 (-Attach@-$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@QEAAXPEAVCImageDownloadTaskGroup@@@Z.c)
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801CCC9C (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 */

void __fastcall CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 Ptr; // rdx
  CImageDownloadTaskGroup *v4; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v1 = this + 8;
  AcquireSRWLockExclusive(this + 8);
  Ptr = (__int64)this[9].Ptr;
  this[9].Ptr = 0LL;
  v5 = v1;
  Microsoft::WRL::ComPtr<CImageDownloadTaskGroup>::Attach((__int64 *)&v4, Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  if ( v4 )
    CImageDownloadTaskGroup::Cancel(v4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
}
