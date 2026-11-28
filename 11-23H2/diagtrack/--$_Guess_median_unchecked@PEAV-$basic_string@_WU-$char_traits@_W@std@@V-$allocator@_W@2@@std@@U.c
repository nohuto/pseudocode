/*
 * XREFs of ??$_Guess_median_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x1800FF0E0
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x1801484F0 (--$_Partition_by_median_guess_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x18005D57C (--$_Med3_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 */

__int64 __fastcall std::_Guess_median_unchecked<std::wstring *,std::less<void>>(__int128 *a1, __int128 *a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v7; // rsi
  __int128 *v8; // rbp

  v5 = (a3 - (__int64)a1) >> 5;
  if ( v5 <= 40 )
    return std::_Med3_unchecked<std::wstring *,std::less<void>>(a1, a2);
  v7 = (v5 + 1) >> 3;
  v8 = &a1[2 * v7];
  std::_Med3_unchecked<std::wstring *,std::less<void>>(a1, v8);
  std::_Med3_unchecked<std::wstring *,std::less<void>>(&a2[-2 * v7], a2);
  std::_Med3_unchecked<std::wstring *,std::less<void>>((__int128 *)(a3 - (v7 << 6)), (__int128 *)(a3 - 32 * v7));
  return std::_Med3_unchecked<std::wstring *,std::less<void>>(v8, a2);
}
