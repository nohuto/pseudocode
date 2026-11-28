/*
 * XREFs of ?Attach@?$ComPtr@UIImageDownloadCallback@@@WRL@Microsoft@@QEAAXPEAUIImageDownloadCallback@@@Z @ 0x1801B0BF0
 * Callers:
 *     ?Cancel@CImageDownloadTask@@UEAAJXZ @ 0x1801B0CF0 (-Cancel@CImageDownloadTask@@UEAAJXZ.c)
 *     ?OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z @ 0x1801B14D0 (-OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImageDownloadCallback>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
