/*
 * XREFs of Ipv4GetAllMulticastForwardingParameters @ 0x1C01B1620
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x1C019B970 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv4GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters(&Ipv4Global, a1);
}
