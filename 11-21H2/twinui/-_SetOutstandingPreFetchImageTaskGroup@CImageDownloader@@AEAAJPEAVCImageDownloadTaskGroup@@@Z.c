/*
 * XREFs of ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801B211C
 * Callers:
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::operator() @ 0x1801B0898 (_lambda_273373268f6556c4ea4a19ec084bd7db_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@QEAAAEAV012@PEAVCImageDownloadTaskGroup@@@Z @ 0x1801B0848 (--4-$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@QEAAAEAV012@PEAVCImageDownloadTaskGroup@@@.c)
 */

__int64 __fastcall CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
        CImageDownloader *this,
        struct CImageDownloadTaskGroup *a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v5; // ebx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 64);
  AcquireSRWLockExclusive((PSRWLOCK)this + 8);
  v7 = v2;
  v5 = 0;
  if ( *((_BYTE *)this + 88) )
    v5 = -2147467260;
  else
    Microsoft::WRL::ComPtr<CImageDownloadTaskGroup>::operator=((__int64 *)this + 9, (__int64)a2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  return v5;
}
