/*
 * XREFs of ?Provider@SingleViewExperienceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180210624
 * Callers:
 *     ?OnMessage@CMiracastBannerExperienceManager@@EEAAJI_K_J@Z @ 0x1800B5550 (-OnMessage@CMiracastBannerExperienceManager@@EEAAJI_K_J@Z.c)
 *     ?RequestHotKeys@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1800B56FC (-RequestHotKeys@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?UnregisterForHotKeyHandling@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1800B5808 (-UnregisterForHotKeyHandling@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 */

const struct _tlgProvider_t *__fastcall SingleViewExperienceLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                          a1,
                                          _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
}
