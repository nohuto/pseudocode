/*
 * XREFs of sub_1800B2DD4 @ 0x1800B2DD4
 * Callers:
 *     sub_1800B2DC8 @ 0x1800B2DC8 (sub_1800B2DC8.c)
 *     sub_1800B2E53 @ 0x1800B2E53 (sub_1800B2E53.c)
 *     sub_1800B2E65 @ 0x1800B2E65 (sub_1800B2E65.c)
 *     sub_1800B2E77 @ 0x1800B2E77 (sub_1800B2E77.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B2DD4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366AC0, v4);
  return v5(a1, a2, a3, a4);
}
