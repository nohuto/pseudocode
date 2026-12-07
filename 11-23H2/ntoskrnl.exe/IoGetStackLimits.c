/*
 * XREFs of IoGetStackLimits
 * Callers:
 *     _RegRtlCopyTreeInternal
 *     _RegRtlDeleteTreeInternal
 *     _RegRtlEnumKeyWithCallback
 *     EtwpApplyPayloadFilterInternal
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 *     HalpCheckLowMemoryPreSleep
 *     ViDeadlockCheckStackLimits
 * Callees:
 *     RtlpGetStackLimits
 */

void __stdcall IoGetStackLimits(PULONG_PTR LowLimit, PULONG_PTR HighLimit)
{
  if ( !RtlpGetStackLimits((char **)LowLimit, HighLimit) )
  {
    *LowLimit = 0LL;
    *HighLimit = 0LL;
  }
}
