/*
 * XREFs of ??$_Equal_range@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@AEBA?AU_Equal_range_result@01@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800D44A8
 * Callers:
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800D4D98 (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

__int64 *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Equal_range<std::wstring>(
        __int64 a1,
        __int64 *a2,
        char *a3,
        __int64 a4)
{
  __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // r14
  char *v9; // r11
  char *v10; // r11
  __int64 v11; // rsi
  char *v12; // rax
  bool v13; // zf
  __int64 *result; // rax

  v5 = qword_180348998;
  v6 = qword_180348988;
  v7 = 2 * (a4 & qword_1803489B0);
  v9 = *(char **)(qword_180348998 + 16 * (a4 & qword_1803489B0));
  if ( v9 == (char *)qword_180348988 )
  {
LABEL_9:
    a2[2] = 0LL;
    a2[1] = v6;
  }
  else
  {
    while ( !std::operator==<unsigned short>(v9 + 16, a3) )
    {
      if ( v10 == *(char **)(v5 + 8 * v7 + 8) )
        goto LABEL_9;
      v9 = *(char **)v10;
    }
    v6 = (__int64)v10;
    v11 = 0LL;
    do
    {
      v12 = *(char **)v10;
      ++v11;
      v13 = v10 == *(char **)(v5 + 8 * v7 + 8);
      v10 = *(char **)v10;
    }
    while ( !v13 && std::operator==<unsigned short>(a3, (_QWORD *)v12 + 2) );
    a2[1] = (__int64)v10;
    a2[2] = v11;
  }
  result = a2;
  *a2 = v6;
  return result;
}
