/*
 * XREFs of ExpressBridgeDisconnectInterrupt @ 0x1C006C2D8
 * Callers:
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 *     PciBus_SurpriseRemoval @ 0x1C00693A0 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C0072984 (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 *     ExpressRootPortDisconnectInterrupt @ 0x1C0072B64 (ExpressRootPortDisconnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeDisconnectInterrupt(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 4 )
    return ExpressRootPortDisconnectInterrupt();
  if ( (_DWORD)result == 6 )
    return ExpressDownstreamSwitchPortDisconnectInterrupt();
  return result;
}
