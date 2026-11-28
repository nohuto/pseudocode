/*
 * XREFs of IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C01ABD2C
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C026EB60 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     IPSecGetFilterInReverseDirectionV6 @ 0x1C026C958 (IPSecGetFilterInReverseDirectionV6.c)
 */

__int64 __fastcall IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  IPSecGetFilterInReverseDirectionV6(a1 + 1068, a2 + 12);
  *(_DWORD *)(a2 + 60) = *(_DWORD *)(a1 + 1116);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 1120);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 1104);
  result = *(unsigned int *)(a1 + 1112);
  *(_DWORD *)(a2 + 56) = result;
  return result;
}
