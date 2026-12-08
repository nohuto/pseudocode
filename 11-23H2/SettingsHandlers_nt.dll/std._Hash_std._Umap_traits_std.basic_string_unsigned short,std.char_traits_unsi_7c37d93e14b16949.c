/*
 * XREFs of ??$_Equal_range@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@AEBA?AU_Equal_range_result@01@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 * Callers:
 *     ??$equal_range@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z
 * Callees:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z
 */

__int64 *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Equal_range<std::wstring>(
        __int64 a1,
        HSTRING_HEADER *a2,
        __int64 **a3,
        __int64 a4)
{
  __int64 v5; // rbp
  __int64 **v6; // rbx
  __int64 v7; // r14
  __int64 **v9; // r11
  __int64 **v10; // r11
  __int64 v11; // rsi
  __int64 **v12; // rax
  bool v13; // zf
  __int64 *result; // rax

  v5 = qword_180396548;
  v6 = (__int64 **)qword_180396538;
  v7 = 2 * (a4 & qword_180396560);
  v9 = *(__int64 ***)(qword_180396548 + 16 * (a4 & qword_180396560));
  if ( v9 == (__int64 **)qword_180396538 )
  {
LABEL_9:
    *(_QWORD *)&a2->Reserved.Reserved2[16] = 0LL;
    *(_QWORD *)&a2->Reserved.Reserved2[8] = v6;
  }
  else
  {
    while ( std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
              a1,
              v9 + 2,
              a3) )
    {
      if ( v10 == *(__int64 ***)(v5 + 8 * v7 + 8) )
      {
        goto LABEL_9;
      }
      v9 = (__int64 **)*v10;
    }
    v6 = v10;
    v11 = 0LL;
    do
    {
      v12 = (__int64 **)*v10;
      ++v11;
      v13 = v10 == *(__int64 ***)(v5 + 8 * v7 + 8);
      v10 = (__int64 **)*v10;
    }
    while ( !v13
         && !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
               a1,
               a3,
               v12 + 2) );
    *(_QWORD *)&a2->Reserved.Reserved2[8] = v10;
    *(_QWORD *)&a2->Reserved.Reserved2[16] = v11;
  }
  result = (__int64 *)a2;
  a2->Reserved.Reserved1 = v6;
  return result;
}
