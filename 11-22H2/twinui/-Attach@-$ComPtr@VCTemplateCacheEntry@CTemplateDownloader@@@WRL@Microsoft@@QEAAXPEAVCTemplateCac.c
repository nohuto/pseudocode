/*
 * XREFs of ?Attach@?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@QEAAXPEAVCTemplateCacheEntry@CTemplateDownloader@@@Z @ 0x1801C8538
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801C6FE4 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEBQEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEBQEBG@Z @ 0x1801C70A0 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEBQEBG@Details@WRL@Microsoft.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
