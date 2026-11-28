/*
 * XREFs of ?Provider@BannerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800E187C
 * Callers:
 *     _lambda_3393f412dd4c7450b0846aefe693de9d_::operator() @ 0x1801669A8 (_lambda_3393f412dd4c7450b0846aefe693de9d_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x18002EB0C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall BannerLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<BannerLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_)[1];
}
