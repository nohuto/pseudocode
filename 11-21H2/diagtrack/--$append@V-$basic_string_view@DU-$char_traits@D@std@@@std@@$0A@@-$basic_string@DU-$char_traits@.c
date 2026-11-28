/*
 * XREFs of ??$append@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1800C3250
 * Callers:
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800C2588 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x1800C3054 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

const void **__fastcall std::string::append<std::string_view,0>(__int64 a1, __m128i *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned __int64 Size; // xmm0_8
  bool v6; // cf
  _BYTE *v7; // rsi
  __m128i Src; // [rsp+30h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 16);
  v4 = a1;
  Src = *a2;
  Size = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( Size > *(_QWORD *)(a1 + 24) - v3 )
    return std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
             (const void **)a1,
             Size,
             a3,
             (const void *)Src.m128i_i64[0],
             Size);
  v6 = *(_QWORD *)(a1 + 24) < 0x10uLL;
  *(_QWORD *)(a1 + 16) = Size + v3;
  v7 = (_BYTE *)a1;
  if ( !v6 )
    v7 = *(_BYTE **)a1;
  memmove_0(&v7[v3], (const void *)Src.m128i_i64[0], Size);
  v7[Size + v3] = 0;
  return (const void **)v4;
}
