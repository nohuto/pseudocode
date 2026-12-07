/*
 * XREFs of XilEndpoint_GetRemoteHandle
 * Callers:
 *     TR_CreateSecureObject
 * Callees:
 *     Debug_FreAssertMsg
 */

__int64 __fastcall XilEndpoint_GetRemoteHandle(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 1368) )
  {
    return *(_QWORD *)(a1 + 1344);
  }
  Debug_FreAssertMsg(
    "Unexpected code path hit",
    0LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
    32LL);
  return 0LL;
}
