/*
 * XREFs of ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D9574
 * Callers:
 *     ??$RunFeatureDispatch@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@@details@wil@@YAJIAEBUDiagnosticsInfo@1@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@Utag_return_other@01@@Z @ 0x1800D94C8 (--$RunFeatureDispatch@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@@details@wil@@YAJIAEBUDiagn.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x18048DAA8 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x18060354C (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::RunFunctor(
        wil::details *this,
        struct wil::details::IFunctor *a2,
        struct wil::details::IFunctorHost *a3)
{
  void *retaddr; // [rsp+0h] [rbp+0h]

  if ( wil::details::g_pfnRunFunctorWithExceptionFilter )
    return wil::details::g_pfnRunFunctorWithExceptionFilter(this, a2, retaddr);
  else
    return (**(__int64 (__fastcall ***)(struct wil::details::IFunctor *, wil::details *, struct wil::details::IFunctorHost *))a2)(
             a2,
             this,
             a3);
}
