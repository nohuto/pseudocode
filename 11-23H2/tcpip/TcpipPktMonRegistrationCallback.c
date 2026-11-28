/*
 * XREFs of TcpipPktMonRegistrationCallback @ 0x1C013C470
 * Callers:
 *     <none>
 * Callees:
 *     IppPktMonRegisterProtocol @ 0x1C017FB58 (IppPktMonRegisterProtocol.c)
 *     FlPktMonRegisterProvider @ 0x1C01BB66C (FlPktMonRegisterProvider.c)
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
