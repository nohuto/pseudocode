/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C002C6C0
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
