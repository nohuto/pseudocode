/*
 * XREFs of IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 * Callees:
 *     IPSecGetFilterInReverseDirectionV4
 */

__int64 __fastcall IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  IPSecGetFilterInReverseDirectionV4(a1 + 1068, a2 + 12);
  *(_DWORD *)(a2 + 60) = *(_DWORD *)(a1 + 1116);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 1120);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 1104);
  result = *(unsigned int *)(a1 + 1112);
  *(_DWORD *)(a2 + 56) = result;
  return result;
}
