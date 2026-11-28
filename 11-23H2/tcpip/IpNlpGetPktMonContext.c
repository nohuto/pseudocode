/*
 * XREFs of IpNlpGetPktMonContext @ 0x1C00DF550
 * Callers:
 *     InetGetPktMonContext @ 0x1C00DCC48 (InetGetPktMonContext.c)
 * Callees:
 *     IppFindInterfaceByRequest @ 0x1C009CA50 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpGetPktMonContext(__int64 a1)
{
  __int64 InterfaceByRequest; // rcx
  __int64 result; // rax

  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  result = 0LL;
  if ( InterfaceByRequest )
    return InterfaceByRequest + 1040;
  return result;
}
