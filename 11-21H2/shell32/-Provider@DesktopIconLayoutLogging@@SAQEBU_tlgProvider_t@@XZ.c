/*
 * XREFs of ?Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B2BE4
 * Callers:
 *     _lambda_ec60a03d834c8ed5506c28691464a66a_::operator() @ 0x180120360 (_lambda_ec60a03d834c8ed5506c28691464a66a_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800B2C04 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 */

const struct _tlgProvider_t *__fastcall DesktopIconLayoutLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                                             a1,
                                             _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
                                         + 8);
}
