/*
 * XREFs of KeQueryActiveProcessorAffinity2
 * Callers:
 *     EtwpGetMicroarchitecturalPmcAffinity
 *     KeConfigureHeteroProcessors
 *     PpmCheckInitProcessors
 *     PpmInstallPlatformIdleStates
 *     PpmRegisterPerfStates
 * Callees:
 *     KiCopyAffinityEx
 */

__int64 __fastcall KeQueryActiveProcessorAffinity2(__int64 a1)
{
  KiCopyAffinityEx(a1, *(_WORD *)(a1 + 2), (unsigned __int16 *)KeActiveProcessors);
  return (unsigned int)KeNumberProcessors_0;
}
