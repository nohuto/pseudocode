/*
 * XREFs of sub_1800B3A0A @ 0x1800B3A0A
 * Callers:
 *     sub_1800B39FE @ 0x1800B39FE (sub_1800B39FE.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B3A0A(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366C00, v4);
  return v5(a1, a2, a3, a4);
}
