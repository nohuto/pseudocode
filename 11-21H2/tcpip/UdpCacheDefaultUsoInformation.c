/*
 * XREFs of UdpCacheDefaultUsoInformation @ 0x1C0046E1C
 * Callers:
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C0055424 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpQueryOffloadSupport @ 0x1C01465C4 (UdpQueryOffloadSupport.c)
 */

__int64 __fastcall UdpCacheDefaultUsoInformation(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r9

  *(_DWORD *)(a1 + 284) = UdpUsoEpoch;
  result = 0LL;
  if ( *(_DWORD *)(a1 + 360) )
  {
    v2 = *(_QWORD *)(a1 + 296);
    if ( v2 )
      return UdpQueryOffloadSupport(
               a1,
               *(_QWORD *)(a1 + 304),
               *(_QWORD *)(a1 + 288),
               v2,
               *(_WORD *)(a1 + 272),
               (*(_DWORD *)(a1 + 20) & 0x200000) != 0,
               (*(_DWORD *)(a1 + 20) & 0x400000) != 0,
               a1 + 360);
  }
  *(_QWORD *)(a1 + 364) = 0LL;
  return result;
}
