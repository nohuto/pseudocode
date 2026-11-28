/*
 * XREFs of TcpipPktMonRegistrationCallback @ 0x1C0127CC0
 * Callers:
 *     <none>
 * Callees:
 *     IppPktMonRegisterProtocol @ 0x1C017151C (IppPktMonRegisterProtocol.c)
 *     FlPktMonRegisterProvider @ 0x1C01AFE6C (FlPktMonRegisterProvider.c)
 */

__int64 TcpipPktMonRegistrationCallback()
{
  FlPktMonRegisterProvider(&Fl48pProviderState);
  FlPktMonRegisterProvider(&Fl68pProviderState);
  FlPktMonRegisterProvider(&Fl4tpProviderState);
  FlPktMonRegisterProvider(&Fl6tpProviderState);
  IppPktMonRegisterProtocol(&Ipv4Global);
  return IppPktMonRegisterProtocol(&Ipv6Global);
}
