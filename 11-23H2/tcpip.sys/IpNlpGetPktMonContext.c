/*
 * XREFs of IpNlpGetPktMonContext
 * Callers:
 *     InetGetPktMonContext
 * Callees:
 *     IppFindInterfaceByRequest
 */

volatile signed __int32 *__fastcall IpNlpGetPktMonContext(__int64 a1)
{
  volatile signed __int32 *InterfaceByRequest; // rcx
  volatile signed __int32 *result; // rax

  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  result = 0LL;
  if ( InterfaceByRequest )
  {
    return InterfaceByRequest + 260;
  }
  return result;
}
