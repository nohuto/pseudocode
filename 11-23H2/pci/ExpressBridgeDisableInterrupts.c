/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C00208A4
 * Callers:
 *     PciBus_Remove @ 0x1C0016B50 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C0017490 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C006A6A0 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C006E754 (ExpressBridgeStop.c)
 * Callees:
 *     Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting @ 0x1C000DD90 (Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0028D70 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C00299DC (ExpressRootPortDisableInterrupts.c)
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  char v1; // bl

  v1 = 0;
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts();
    goto LABEL_5;
  }
  if ( *a1 == 6 )
  {
    ExpressDownstreamSwitchPortDisableInterrupts();
LABEL_5:
    v1 = 1;
  }
  if ( (unsigned int)Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting() && !KeGetCurrentIrql() )
  {
    if ( v1 )
      KeFlushQueuedDpcs();
  }
}
