/*
 * XREFs of ?Attach@?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@QEAAXPEAVCImageDownloadTaskGroup@@@Z @ 0x1801B0C34
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x1801B0088 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801B1F04 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801B1F78 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CImageDownloadTaskGroup>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
