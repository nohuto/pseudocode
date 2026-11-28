/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C0020794
 * Callers:
 *     PciBus_Remove @ 0x1C0016A50 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C0017380 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C006A650 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C006E704 (ExpressBridgeStop.c)
 * Callees:
 *     Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting @ 0x1C000DCD8 (Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0028B70 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C00297AC (ExpressRootPortDisableInterrupts.c)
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
