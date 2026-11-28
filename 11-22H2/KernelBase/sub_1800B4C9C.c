/*
 * XREFs of sub_1800B4C9C @ 0x1800B4C9C
 * Callers:
 *     sub_1800B4C90 @ 0x1800B4C90 (sub_1800B4C90.c)
 *     sub_1800B4D1B @ 0x1800B4D1B (sub_1800B4D1B.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B4C9C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366D80, v4);
  return v5(a1, a2, a3, a4);
}
