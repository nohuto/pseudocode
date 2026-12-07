/*
 * XREFs of ?Attach@?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@QEAAXPEAVCImageDownloadTaskGroup@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CImageDownloadTaskGroup>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a1 = a2;
  return result;
}
