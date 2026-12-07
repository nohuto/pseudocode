/*
 * XREFs of ?Shutdown@CImageDownloader@@QEAAXXZ
 * Callers:
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall CImageDownloader::Shutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 8;
  AcquireSRWLockExclusive(this + 8);
  v3 = v1;
  LOBYTE(this[11].Ptr) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
  CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(this);
  CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
}
