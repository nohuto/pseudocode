/*
 * XREFs of UdpCacheDefaultUsoInformation
 * Callers:
 *     UdpSendMessages
 *     UdpSetDestinationEndpoint
 *     UdpSetSockOptEndpoint
 * Callees:
 *     UdpQueryOffloadSupport
 */

int __fastcall UdpCacheDefaultUsoInformation(__int64 a1)
{
  int result; // eax
  _DWORD *v2; // r9

  *(_DWORD *)(a1 + 284) = UdpUsoEpoch;
  result = 0;
  if ( *(_DWORD *)(a1 + 360) )
  {
    v2 = *(_DWORD **)(a1 + 296);
    if ( v2 )
    {
      return UdpQueryOffloadSupport(
               a1,
               *(_QWORD *)(a1 + 304),
               *(_QWORD *)(a1 + 288),
               v2,
               *(_WORD *)(a1 + 272),
               (*(_DWORD *)(a1 + 20) & 0x200000) != 0,
               (*(_DWORD *)(a1 + 20) & 0x400000) != 0,
               (unsigned int *)(a1 + 360));
    }
  }
  *(_QWORD *)(a1 + 364) = 0LL;
  return result;
}
