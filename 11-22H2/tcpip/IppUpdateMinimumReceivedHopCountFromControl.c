/*
 * XREFs of IppUpdateMinimumReceivedHopCountFromControl @ 0x1C018E3BC
 * Callers:
 *     IppReceivePacketForPromiscuousListener @ 0x1C018E298 (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     IppUpdateMinimumReceivedHopCount @ 0x1C018E348 (IppUpdateMinimumReceivedHopCount.c)
 */

void __fastcall IppUpdateMinimumReceivedHopCountFromControl(__int64 a1, __int64 a2, __int64 a3)
{
  IppUpdateMinimumReceivedHopCount(
    a2,
    *(_BYTE *)(*((unsigned __int8 *)&unk_1C021C7D5 + 18 * (*(_WORD *)(a1 + 28) & 1)) + *(_QWORD *)(a3 + 272)),
    *(char **)(a3 + 256),
    *(char **)(a3 + 240),
    *(_DWORD *)(a3 + 248),
    *(_DWORD **)(a3 + 208));
}
