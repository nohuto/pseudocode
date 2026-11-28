/*
 * XREFs of NlppNextHopAddressType @ 0x1C01357E0
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A7A74 (RawSendMessagesOnPathCreation.c)
 *     UdpQueryOffloadSupport @ 0x1C01465C4 (UdpQueryOffloadSupport.c)
 *     IppInspectBuildHeaders @ 0x1C017A9A0 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlppNextHopAddressType(_DWORD *a1)
{
  if ( *a1 == 1634496585 )
    return (unsigned int)a1[6];
  if ( *a1 == 1701736521 )
    return (unsigned int)a1[9];
  return 3LL;
}
