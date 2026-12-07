/*
 * XREFs of ??$_Guess_median_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00U?$less@X@0@@Z
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 * Callees:
 *     ??$_Med3_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00U?$less@X@0@@Z
 */

char __fastcall std::_Guess_median_unchecked<std::wstring *,std::less<void>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int128 *a3)
{
  __int128 *v3; // r14
  unsigned __int16 *v4; // r15
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned __int16 *v8; // rbp

  v3 = a3;
  v4 = a2;
  v5 = ((char *)a3 - (char *)a1) >> 5;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) >> 3;
    v7 = 32 * v6;
    v6 <<= 6;
    v8 = &a1[(unsigned __int64)v7 / 2];
    std::_Med3_unchecked<std::wstring *,std::less<void>>(
      a1,
      &a1[(unsigned __int64)v7 / 2],
      (__int128 *)((char *)a1 + v6));
    std::_Med3_unchecked<std::wstring *,std::less<void>>(
      &v4[v7 / 0xFFFFFFFFFFFFFFFEuLL],
      v4,
      (__int128 *)&v4[(unsigned __int64)v7 / 2]);
    std::_Med3_unchecked<std::wstring *,std::less<void>>(
      (unsigned __int16 *)((char *)v3 - v6),
      (unsigned __int16 *)&v3[v7 / 0xFFFFFFFFFFFFFFF0uLL],
      v3);
    a3 = &v3[v7 / 0xFFFFFFFFFFFFFFF0uLL];
    a2 = v4;
    a1 = v8;
  }
  return std::_Med3_unchecked<std::wstring *,std::less<void>>(a1, a2, a3);
}
