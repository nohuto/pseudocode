/*
 * XREFs of ??$_Construct_n@AEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBW4byte@gsl@@@Z @ 0x18015B594
 * Callers:
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F3138 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x18011A1FC (-_Buy_nonzero@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x180120620 (--1-$_Tidy_guard@V-$vector@EV-$allocator@E@std@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<enum gsl::byte>::_Construct_n<enum gsl::byte const &>(
        __m128i **a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  int v5; // eax
  __m128i *v6; // rdx
  __m128i v7; // xmm0
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  std::vector<enum gsl::byte>::_Buy_nonzero(a1, 0x20uLL);
  v5 = *a3;
  v6 = *a1;
  v9 = 0LL;
  v7 = _mm_shuffle_epi32(_mm_cvtsi32_si128(16843009 * v5), 0);
  *v6 = v7;
  v6[1] = v7;
  a1[1] = v6 + 2;
  return std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>(&v9);
}
