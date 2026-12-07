/*
 * XREFs of ExpressBridgeDisableInterrupts
 * Callers:
 *     ExpressBridgeStop
 *     PciBus_Remove
 *     PciBus_SurpriseRemoval
 *     PciBusPowerDown
 * Callees:
 *     ExpressDownstreamSwitchPortDisableInterrupts
 *     ExpressRootPortDisableInterrupts
 *     Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  char v1; // bl

  v1 = 0;
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts((__int64)a1);
    goto LABEL_5;
  }
  if ( *a1 == 6 )
  {
    ExpressDownstreamSwitchPortDisableInterrupts((__int64)a1);
LABEL_5:
    v1 = 1;
  }
  if ( (unsigned int)Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting() && !KeGetCurrentIrql() )
  {
    if ( v1 )
    {
      KeFlushQueuedDpcs();
    }
  }
}
