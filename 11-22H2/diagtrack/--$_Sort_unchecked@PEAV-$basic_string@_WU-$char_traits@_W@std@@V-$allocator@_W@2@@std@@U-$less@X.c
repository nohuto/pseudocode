/*
 * XREFs of ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x1800E82F8
 * Callers:
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18002FA34 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x1800E82F8 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??$_Make_heap_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x1800604C4 (--$_Make_heap_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ??$_Insertion_sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0U?$less@X@0@@Z @ 0x180060588 (--$_Insertion_sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ??$_Pop_heap_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x1800608D8 (--$_Pop_heap_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$le.c)
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x1800E82F8 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x180148C20 (--$_Partition_by_median_guess_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 */

signed __int64 __fastcall std::_Sort_unchecked<std::wstring *,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  signed __int64 result; // rax
  __int64 v9; // r9
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  v4 = a4;
  while ( 1 )
  {
    if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL) <= 1024 )
      return std::_Insertion_sort_unchecked<std::wstring *,std::less<void>>(a1, a2);
    if ( a3 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(&v10, a1, a2, a4);
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v9) = v4;
    if ( (__int64)((v10 - a1) & 0xFFFFFFFFFFFFFFE0uLL) < (__int64)((a2 - v11) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort_unchecked<std::wstring *,std::less<void>>(a1, v10, a3, v9);
      a1 = v11;
    }
    else
    {
      std::_Sort_unchecked<std::wstring *,std::less<void>>(v11, a2, a3, v9);
      a2 = v10;
    }
  }
  std::_Make_heap_unchecked<std::wstring *,std::less<void>>(a1, a2, v4);
  do
  {
    std::_Pop_heap_unchecked<std::wstring *,std::less<void>>(a1, a2, v4);
    a2 -= 32LL;
    result = (a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL;
  }
  while ( result >= 64 );
  return result;
}
