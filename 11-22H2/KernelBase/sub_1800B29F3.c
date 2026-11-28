/*
 * XREFs of sub_1800B29F3 @ 0x1800B29F3
 * Callers:
 *     sub_1800B29E7 @ 0x1800B29E7 (sub_1800B29E7.c)
 *     sub_1800B2A72 @ 0x1800B2A72 (sub_1800B2A72.c)
 *     sub_1800B2A84 @ 0x1800B2A84 (sub_1800B2A84.c)
 *     sub_1800B2A96 @ 0x1800B2A96 (sub_1800B2A96.c)
 *     sub_1800B2AFC @ 0x1800B2AFC (sub_1800B2AFC.c)
 *     sub_1800B2B0E @ 0x1800B2B0E (sub_1800B2B0E.c)
 *     sub_1800B2B20 @ 0x1800B2B20 (sub_1800B2B20.c)
 *     sub_1800B2B32 @ 0x1800B2B32 (sub_1800B2B32.c)
 *     sub_1800B2B44 @ 0x1800B2B44 (sub_1800B2B44.c)
 *     sub_1800B2B56 @ 0x1800B2B56 (sub_1800B2B56.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B29F3(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366A60, v4);
  return v5(a1, a2, a3, a4);
}
