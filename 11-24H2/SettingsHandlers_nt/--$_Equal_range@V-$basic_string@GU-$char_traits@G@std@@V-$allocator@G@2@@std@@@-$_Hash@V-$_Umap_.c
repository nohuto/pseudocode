/*
 * XREFs of ??$_Equal_range@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@AEBA?AU_Equal_range_result@01@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18012D848
 * Callers:
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x18012DD5C (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180056BEC (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$_Uhash_compare@V-$basi.c)
 */

char ***__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Equal_range<std::wstring>(
        __int64 a1,
        char ***a2,
        char *a3,
        __int64 a4)
{
  __int64 v5; // rbp
  char **v6; // r11
  __int64 v7; // rsi
  char *v9; // r10
  char **v10; // r10
  char **v11; // rdi
  char *v12; // rax
  bool v13; // zf
  char ***result; // rax

  v5 = qword_18040E6F8;
  v6 = (char **)qword_18040E6E8;
  v7 = 2 * (a4 & qword_18040E710);
  v9 = *(char **)(qword_18040E6F8 + 16 * (a4 & qword_18040E710));
  if ( v9 == qword_18040E6E8 )
  {
LABEL_9:
    a2[2] = 0LL;
    a2[1] = v6;
  }
  else
  {
    while ( std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
              a1,
              v9 + 16,
              a3) )
    {
      if ( v10 == *(char ***)(v5 + 8 * v7 + 8) )
        goto LABEL_9;
      v9 = *v10;
    }
    v6 = v10;
    v11 = 0LL;
    do
    {
      v12 = *v10;
      v11 = (char **)((char *)v11 + 1);
      v13 = v10 == *(char ***)(v5 + 8 * v7 + 8);
      v10 = (char **)*v10;
    }
    while ( !v13
         && !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
               a1,
               a3,
               (_QWORD *)v12 + 2) );
    a2[1] = v10;
    a2[2] = v11;
  }
  result = a2;
  *a2 = v6;
  return result;
}
