/*
 * XREFs of sub_1800B26CA @ 0x1800B26CA
 * Callers:
 *     sub_1800B26BE @ 0x1800B26BE (sub_1800B26BE.c)
 *     sub_1800B2749 @ 0x1800B2749 (sub_1800B2749.c)
 *     sub_1800B275B @ 0x1800B275B (sub_1800B275B.c)
 *     sub_1800B2818 @ 0x1800B2818 (sub_1800B2818.c)
 *     sub_1800B282A @ 0x1800B282A (sub_1800B282A.c)
 *     sub_1800B283C @ 0x1800B283C (sub_1800B283C.c)
 *     sub_1800B284E @ 0x1800B284E (sub_1800B284E.c)
 *     sub_1800B2860 @ 0x1800B2860 (sub_1800B2860.c)
 *     sub_1800B2872 @ 0x1800B2872 (sub_1800B2872.c)
 *     sub_1800B2884 @ 0x1800B2884 (sub_1800B2884.c)
 *     sub_1800B2896 @ 0x1800B2896 (sub_1800B2896.c)
 *     sub_1800B28A8 @ 0x1800B28A8 (sub_1800B28A8.c)
 *     sub_1800B28BA @ 0x1800B28BA (sub_1800B28BA.c)
 *     sub_1800B28CC @ 0x1800B28CC (sub_1800B28CC.c)
 *     sub_1800B28DE @ 0x1800B28DE (sub_1800B28DE.c)
 *     sub_1800B298D @ 0x1800B298D (sub_1800B298D.c)
 *     sub_1800B299F @ 0x1800B299F (sub_1800B299F.c)
 *     sub_1800B29B1 @ 0x1800B29B1 (sub_1800B29B1.c)
 *     sub_1800B29C3 @ 0x1800B29C3 (sub_1800B29C3.c)
 *     sub_1800B29D5 @ 0x1800B29D5 (sub_1800B29D5.c)
 *     sub_1800B4B8C @ 0x1800B4B8C (sub_1800B4B8C.c)
 *     sub_1800B4B9E @ 0x1800B4B9E (sub_1800B4B9E.c)
 *     sub_1800B4BB0 @ 0x1800B4BB0 (sub_1800B4BB0.c)
 *     sub_1800B4BC2 @ 0x1800B4BC2 (sub_1800B4BC2.c)
 *     sub_1800B4BD4 @ 0x1800B4BD4 (sub_1800B4BD4.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B26CA(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&DelayloadDescriptor, v4);
  return v5(a1, a2, a3, a4);
}
