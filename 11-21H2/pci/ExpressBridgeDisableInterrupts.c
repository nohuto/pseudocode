/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C001EE3C
 * Callers:
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C00181B0 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C00693A0 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C006C4A0 (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C000A858 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C00261C0 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts((__int64)a1);
  }
  else if ( *a1 == 6 )
  {
    ExpressDownstreamSwitchPortDisableInterrupts();
  }
}
