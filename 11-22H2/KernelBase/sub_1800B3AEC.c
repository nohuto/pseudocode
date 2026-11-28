/*
 * XREFs of sub_1800B3AEC @ 0x1800B3AEC
 * Callers:
 *     sub_1800B3AE0 @ 0x1800B3AE0 (sub_1800B3AE0.c)
 *     sub_1800B3B6B @ 0x1800B3B6B (sub_1800B3B6B.c)
 *     sub_1800B3B7D @ 0x1800B3B7D (sub_1800B3B7D.c)
 *     sub_1800B3B8F @ 0x1800B3B8F (sub_1800B3B8F.c)
 *     sub_1800B3BA1 @ 0x1800B3BA1 (sub_1800B3BA1.c)
 *     sub_1800B3BB3 @ 0x1800B3BB3 (sub_1800B3BB3.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B3AEC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366C20, v4);
  return v5(a1, a2, a3, a4);
}
