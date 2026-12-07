/*
 * XREFs of ?IsValidOffset@?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@IEAA_N_J@Z
 * Callers:
 *     ?FillRampBuffer@?$CCrossProcessServerInputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@AEAAXXZ
 *     ?GetCurrentPadding@?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 *     ?GetOutputDataPointer@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAA_KIPEAUAE_CURRENT_POSITION@@@Z
 *     ?ReleaseOutputDataPointer@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     McTemplateU0p_EventWriteTransfer
 */

char __fastcall CCrossProcessBaseEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::IsValidOffset(
        __int64 a1,
        __int64 a2)
{
  char v2; // bl

  v2 = 0;
  if ( a2 >= 0 )
  {
    return 1;
  }
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0p_EventWriteTransfer(a1, a2, a1);
  }
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 + 88) + 164LL), 0xFFFFFFFE);
  AudCPTraceLoggingErrorHelper(
    "CCrossProcessBaseEndpoint<struct StaticControlData_V1,struct VolatileControlData_V0,struct ControlData_V1>::IsValidOffset",
    1776LL,
    2147500037LL);
  return v2;
}
