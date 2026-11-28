/*
 * XREFs of sub_1800B5CA7 @ 0x1800B5CA7
 * Callers:
 *     sub_1800B5C9B @ 0x1800B5C9B (sub_1800B5C9B.c)
 *     sub_1800B5E4E @ 0x1800B5E4E (sub_1800B5E4E.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B5CA7(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366FA0, v4);
  return v5(a1, a2, a3, a4);
}
