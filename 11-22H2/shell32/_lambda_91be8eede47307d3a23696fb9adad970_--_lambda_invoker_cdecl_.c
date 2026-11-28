/*
 * XREFs of _lambda_91be8eede47307d3a23696fb9adad970_::_lambda_invoker_cdecl_ @ 0x1802D7600
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall lambda_91be8eede47307d3a23696fb9adad970_::_lambda_invoker_cdecl_(__int64 *p, void *pData)
{
  SafeRelease<IUnknown>(p + 5);
  return 1LL;
}
