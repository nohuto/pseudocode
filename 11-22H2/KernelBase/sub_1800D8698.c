/*
 * XREFs of sub_1800D8698 @ 0x1800D8698
 * Callers:
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800D8698(__int64 a1, __int64 a2)
{
  return *(_DWORD *)a1 == *(_DWORD *)a2
      && *(_BYTE *)(a1 + 4) == *(_BYTE *)(a2 + 4)
      && *(_WORD *)(a1 + 6) == *(_WORD *)(a2 + 6)
      && *(_DWORD *)(a1 + 8) == *(_DWORD *)(a2 + 8)
      && *(_DWORD *)(a1 + 12) == *(_DWORD *)(a2 + 12);
}
