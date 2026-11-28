/*
 * XREFs of sub_18013C550 @ 0x18013C550
 * Callers:
 *     sub_18013C488 @ 0x18013C488 (sub_18013C488.c)
 * Callees:
 *     sub_1800735E0 @ 0x1800735E0 (sub_1800735E0.c)
 */

__int64 __fastcall sub_18013C550(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)a1 = sub_1800735E0(a2);
  result = a1;
  *(_DWORD *)(a1 + 4) = a2;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
