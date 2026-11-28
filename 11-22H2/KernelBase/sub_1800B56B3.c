/*
 * XREFs of sub_1800B56B3 @ 0x1800B56B3
 * Callers:
 *     sub_1800B56A7 @ 0x1800B56A7 (sub_1800B56A7.c)
 *     sub_1800B5732 @ 0x1800B5732 (sub_1800B5732.c)
 *     sub_1800B5744 @ 0x1800B5744 (sub_1800B5744.c)
 *     sub_1800B5756 @ 0x1800B5756 (sub_1800B5756.c)
 *     sub_1800B5768 @ 0x1800B5768 (sub_1800B5768.c)
 *     sub_1800B577A @ 0x1800B577A (sub_1800B577A.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B56B3(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366EC0, v4);
  return v5(a1, a2, a3, a4);
}
