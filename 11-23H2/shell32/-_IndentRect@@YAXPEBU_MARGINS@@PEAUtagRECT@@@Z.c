/*
 * XREFs of ?_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z @ 0x18050BAE8
 * Callers:
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x18050BF78 (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x18050CB90 (-v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x18050CD30 (-v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _IndentRect(__m128i *a1, __m128i *a2)
{
  __m128i v2; // xmm0
  unsigned __int64 v4; // xmm1_8
  LONG v5; // r9d
  int v6; // edx
  LONG v7; // r8d
  int v8; // eax
  struct tagRECT v9; // [rsp+0h] [rbp-18h]

  v2 = *a2;
  v4 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v5 = a1->m128i_i64[0] + _mm_cvtsi128_si32(*a2);
  v6 = v4 + HIDWORD(a2->m128i_i64[0]);
  v7 = v2.m128i_i32[2] - HIDWORD(a1->m128i_i64[0]);
  v8 = v2.m128i_i32[3] - HIDWORD(v4);
  v9.left = v5;
  if ( v5 > v7 )
    v7 = v5;
  v9.right = v7;
  if ( v6 > v8 )
    v8 = v6;
  v9.bottom = v8;
  v9.top = v4 + v2.m128i_i32[1];
  *(struct tagRECT *)a2 = v9;
}
