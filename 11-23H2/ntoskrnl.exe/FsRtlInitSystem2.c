/*
 * XREFs of FsRtlInitSystem2
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     TlgRegisterAggregateProvider
 */

__int64 FsRtlInitSystem2()
{
  return TlgRegisterAggregateProvider((char *)&dword_140C03768);
}
