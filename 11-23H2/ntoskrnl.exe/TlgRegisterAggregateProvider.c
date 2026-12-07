/*
 * XREFs of TlgRegisterAggregateProvider
 * Callers:
 *     CmFcInitSystem3
 *     EtwpInitialize
 *     FsRtlInitSystem2
 *     IoInitSystemPreDrivers
 *     IopInitializePlugPlayServices
 * Callees:
 *     TlgRegisterAggregateProviderEx
 */

__int64 __fastcall TlgRegisterAggregateProvider(char *a1)
{
  return TlgRegisterAggregateProviderEx(a1, 0LL, 0LL);
}
