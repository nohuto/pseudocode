/*
 * XREFs of NlppNextHopAddressType @ 0x1C00DD234
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0037DB0 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A068C (RawSendMessagesOnPathCreation.c)
 *     UdpQueryOffloadSupport @ 0x1C015977C (UdpQueryOffloadSupport.c)
 *     IppInspectBuildHeaders @ 0x1C0189090 (IppInspectBuildHeaders.c)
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
