/*
 * XREFs of sub_1800B313C @ 0x1800B313C
 * Callers:
 *     sub_1800B3130 @ 0x1800B3130 (sub_1800B3130.c)
 *     sub_1800B31BB @ 0x1800B31BB (sub_1800B31BB.c)
 *     sub_1800B31CD @ 0x1800B31CD (sub_1800B31CD.c)
 *     sub_1800B31DF @ 0x1800B31DF (sub_1800B31DF.c)
 *     sub_1800B31F1 @ 0x1800B31F1 (sub_1800B31F1.c)
 *     sub_1800B3203 @ 0x1800B3203 (sub_1800B3203.c)
 *     sub_1800B3215 @ 0x1800B3215 (sub_1800B3215.c)
 *     sub_1800B3227 @ 0x1800B3227 (sub_1800B3227.c)
 *     sub_1800B3239 @ 0x1800B3239 (sub_1800B3239.c)
 *     sub_1800B324B @ 0x1800B324B (sub_1800B324B.c)
 *     sub_1800B325D @ 0x1800B325D (sub_1800B325D.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B313C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366B20, v4);
  return v5(a1, a2, a3, a4);
}
