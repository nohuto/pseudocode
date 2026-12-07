/*
 * XREFs of KeQueryGroupAffinity
 * Callers:
 *     EtwpProcessorRundown
 *     ExpQuerySystemInformation
 *     MmCreatePeb
 *     NtCreateProfile
 *     PopProcessorInformation
 *     PpmEnableWmiInterface
 *     PpmEventTraceProcessorPerformanceDomainRundown
 * Callees:
 *     <none>
 */

KAFFINITY __stdcall KeQueryGroupAffinity(USHORT GroupNumber)
{
  if ( GroupNumber >= LOWORD(KeActiveProcessors[0]) )
  {
    return 0LL;
  }
  else
  {
    return qword_140D1EFF8[GroupNumber];
  }
}
