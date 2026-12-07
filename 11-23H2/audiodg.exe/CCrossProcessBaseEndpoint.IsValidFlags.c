/*
 * XREFs of ?IsValidFlags@CCrossProcessBaseEndpoint@@IEAA_NI@Z
 * Callers:
 *     ?GetInputDataPointer@CCrossProcessClientInputEndpoint@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 *     ?IsValidControlData@CCrossProcessBaseEndpoint@@IEAA_NPEAUControlData@@@Z
 *     ?ReleaseInputDataPointer@CCrossProcessClientInputEndpoint@@UEAAXI_K@Z
 *     ?Reset@CCrossProcessControl@@UEAAJXZ
 *     ?Start@CCrossProcessControl@@UEAAJXZ
 *     ?Stop@CCrossProcessControl@@UEAAJXZ
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     McTemplateU0p_EventWriteTransfer
 */

char __fastcall CCrossProcessBaseEndpoint::IsValidFlags(
        CCrossProcessBaseEndpoint *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // bl

  if ( (a2 & 0xFFFFFFF8) == 0 )
  {
    return 1;
  }
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0p_EventWriteTransfer((__int64)this, a2, (__int64)this);
  }
  _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)this + 9) + 164LL), 0xFFFFFFFE);
  v5 = 0;
  AudCPTraceLoggingErrorHelper("CCrossProcessBaseEndpoint::IsValidFlags", 1688, 2147500037LL, a4);
  return v5;
}
