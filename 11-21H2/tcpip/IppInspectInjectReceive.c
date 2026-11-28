/*
 * XREFs of IppInspectInjectReceive @ 0x1C01804B0
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C025D204 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IppInspectInjectReceiveEx @ 0x1C00D066E (IppInspectInjectReceiveEx.c)
 */

volatile signed __int32 *__fastcall IppInspectInjectReceive(int a1, int a2, int a3, unsigned int a4, __int64 a5)
{
  KIRQL v6; // [rsp+30h] [rbp-28h]

  return IppInspectInjectReceiveEx(a1, a2, a3, a4, a5, 0, v6, 0, 0);
}
