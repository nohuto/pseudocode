/*
 * XREFs of sub_1800B3699 @ 0x1800B3699
 * Callers:
 *     sub_1800B368D @ 0x1800B368D (sub_1800B368D.c)
 *     sub_1800B3808 @ 0x1800B3808 (sub_1800B3808.c)
 *     sub_1800B381A @ 0x1800B381A (sub_1800B381A.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B3699(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366BA0, v4);
  return v5(a1, a2, a3, a4);
}
