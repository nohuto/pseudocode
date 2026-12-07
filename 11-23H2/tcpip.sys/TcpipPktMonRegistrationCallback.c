/*
 * XREFs of TcpipPktMonRegistrationCallback
 * Callers:
 *     <none>
 * Callees:
 *     FlPktMonRegisterProvider
 *     IppPktMonRegisterProtocol
 */

void TcpipPktMonRegistrationCallback()
{
  FlPktMonRegisterProvider((__int64)&Fl48pProviderState);
  FlPktMonRegisterProvider((__int64)&Fl68pProviderState);
  FlPktMonRegisterProvider((__int64)&Fl4tpProviderState);
  FlPktMonRegisterProvider((__int64)&Fl6tpProviderState);
  IppPktMonRegisterProtocol(&Ipv4Global);
  IppPktMonRegisterProtocol(&Ipv6Global);
}
