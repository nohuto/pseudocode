/*
 * XREFs of sub_1800B5628 @ 0x1800B5628
 * Callers:
 *     sub_1800B561C @ 0x1800B561C (sub_1800B561C.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B5628(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366EA0, v4);
  return v5(a1, a2, a3, a4);
}
