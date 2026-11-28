/*
 * XREFs of sub_1800B2F40 @ 0x1800B2F40
 * Callers:
 *     sub_1800B2F34 @ 0x1800B2F34 (sub_1800B2F34.c)
 *     sub_1800B2FBF @ 0x1800B2FBF (sub_1800B2FBF.c)
 *     sub_1800B2FD1 @ 0x1800B2FD1 (sub_1800B2FD1.c)
 *     sub_1800B2FE3 @ 0x1800B2FE3 (sub_1800B2FE3.c)
 *     sub_1800B3080 @ 0x1800B3080 (sub_1800B3080.c)
 *     sub_1800B3092 @ 0x1800B3092 (sub_1800B3092.c)
 *     sub_1800B30A4 @ 0x1800B30A4 (sub_1800B30A4.c)
 *     sub_1800B30B6 @ 0x1800B30B6 (sub_1800B30B6.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B2F40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366AE0, v4);
  return v5(a1, a2, a3, a4);
}
