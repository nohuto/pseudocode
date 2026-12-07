/*
 * XREFs of CmpRegisterTraceLoggingProvider
 * Callers:
 *     CmInitSystem2
 * Callees:
 *     TlgRegisterAggregateProviderEx
 */

__int64 CmpRegisterTraceLoggingProvider()
{
  return TlgRegisterAggregateProviderEx((char *)&dword_140C04390, 0LL, 0LL);
}
