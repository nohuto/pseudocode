/*
 * XREFs of IpNlpGetPktMonContext @ 0x1C00DE810
 * Callers:
 *     InetGetPktMonContext @ 0x1C00DBF08 (InetGetPktMonContext.c)
 * Callees:
 *     IppFindInterfaceByRequest @ 0x1C009C2D0 (IppFindInterfaceByRequest.c)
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
