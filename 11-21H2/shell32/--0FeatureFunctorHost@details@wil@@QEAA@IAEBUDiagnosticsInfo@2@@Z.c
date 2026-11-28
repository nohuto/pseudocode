/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800D95A4
 * Callers:
 *     ??$RunFeatureDispatch@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@@details@wil@@YAJIAEBUDiagnosticsInfo@1@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@Utag_return_other@01@@Z @ 0x1800D94C8 (--$RunFeatureDispatch@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@@details@wil@@YAJIAEBUDiagn.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x18048DAA8 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x18060354C (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 */

wil::details::FeatureFunctorHost *__fastcall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        __int64 a2,
        const struct DiagnosticsInfo *a3)
{
  wil::details::FeatureFunctorHost *result; // rax

  *(_QWORD *)this = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::details::FeatureFunctorHost *)((char *)this + 8));
  *((_QWORD *)this + 3) = a3;
  result = this;
  *((_DWORD *)this + 8) = 10397285;
  return result;
}
