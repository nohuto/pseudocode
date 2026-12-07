/*
 * XREFs of NlppNextHopAddressType
 * Callers:
 *     IppInspectBuildHeaders
 *     RawSendMessagesOnPathCreation
 *     UdpQueryOffloadSupport
 *     UdpSendMessagesOnPath
 * Callees:
 *     <none>
 */

__int64 __fastcall NlppNextHopAddressType(_DWORD *a1)
{
  if ( *a1 == 1634496585 )
  {
    return (unsigned int)a1[6];
  }
  if ( *a1 == 1701736521 )
  {
    return (unsigned int)a1[9];
  }
  return 3LL;
}
