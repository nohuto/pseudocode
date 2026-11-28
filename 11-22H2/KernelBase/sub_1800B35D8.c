/*
 * XREFs of sub_1800B35D8 @ 0x1800B35D8
 * Callers:
 *     sub_1800B35CC @ 0x1800B35CC (sub_1800B35CC.c)
 *     sub_1800B3657 @ 0x1800B3657 (sub_1800B3657.c)
 *     sub_1800B3669 @ 0x1800B3669 (sub_1800B3669.c)
 *     sub_1800B367B @ 0x1800B367B (sub_1800B367B.c)
 *     sub_1800B3718 @ 0x1800B3718 (sub_1800B3718.c)
 *     sub_1800B372A @ 0x1800B372A (sub_1800B372A.c)
 *     sub_1800B37E4 @ 0x1800B37E4 (sub_1800B37E4.c)
 *     sub_1800B37F6 @ 0x1800B37F6 (sub_1800B37F6.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B35D8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366B80, v4);
  return v5(a1, a2, a3, a4);
}
