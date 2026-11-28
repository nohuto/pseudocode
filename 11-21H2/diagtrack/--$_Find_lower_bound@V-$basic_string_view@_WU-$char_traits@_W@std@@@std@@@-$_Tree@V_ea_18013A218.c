/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18013A218
 * Callers:
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18013A0B8 (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 * Callees:
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800CB500 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_string_view.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>,std::less<void>,std::allocator<std::pair<std::wstring const,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>>,0>>::_Find_lower_bound<std::wstring_view>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3)
{
  __int64 v3; // rax
  char *v5; // rbx
  int v6; // eax

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v5 = *(char **)(v3 + 8);
  *(_QWORD *)a2 = v5;
  while ( !v5[25] )
  {
    *(_QWORD *)a2 = v5;
    if ( (unsigned __int8)std::less<void>::operator()<std::wstring const &,std::wstring_view const &>(
                            (__int64)a1,
                            v5 + 32,
                            a3) )
    {
      v5 = (char *)*((_QWORD *)v5 + 2);
      v6 = 0;
    }
    else
    {
      *(_QWORD *)(a2 + 16) = v5;
      v6 = 1;
      v5 = *(char **)v5;
    }
    *(_DWORD *)(a2 + 8) = v6;
  }
  return a2;
}
