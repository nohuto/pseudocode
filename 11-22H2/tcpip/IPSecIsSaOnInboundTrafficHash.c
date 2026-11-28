/*
 * XREFs of IPSecIsSaOnInboundTrafficHash @ 0x1C025CDAC
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C01A8A70 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
