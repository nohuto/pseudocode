/*
 * XREFs of sub_1800B2C66 @ 0x1800B2C66
 * Callers:
 *     sub_1800B2C5A @ 0x1800B2C5A (sub_1800B2C5A.c)
 *     sub_1800B2D3C @ 0x1800B2D3C (sub_1800B2D3C.c)
 *     sub_1800B2D4E @ 0x1800B2D4E (sub_1800B2D4E.c)
 *     sub_1800B2D60 @ 0x1800B2D60 (sub_1800B2D60.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B2C66(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366AA0, v4);
  return v5(a1, a2, a3, a4);
}
