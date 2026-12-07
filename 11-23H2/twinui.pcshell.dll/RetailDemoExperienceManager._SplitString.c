/*
 * XREFs of ?_SplitString@RetailDemoExperienceManager@@CA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@G@Z
 * Callers:
 *     ?_ParseExperienceArguments@RetailDemoExperienceManager@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_ParseScreenRect@RetailDemoExperienceManager@@CA?AUtagRECT@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall RetailDemoExperienceManager::_SplitString(_QWORD *a1, __int64 *a2, __int16 a3)
{
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r10
  __int64 v11; // rax
  _BYTE v13[32]; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v7 = a2[2];
  do
  {
    v8 = (__int64)a2;
    if ( (unsigned __int64)a2[3] >= 8 )
    {
      v8 = *a2;
    }
    v9 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v8, v7, v6, a3);
    v11 = std::wstring::substr(a2, (__int64)v13, v10, v9 - v10);
    std::vector<std::wstring>::emplace_back<std::wstring>(a1, v11);
    std::wstring::_Tidy_deallocate((__int64)v13);
    v6 = v9 + 1;
    v7 = a2[2];
  }
  while ( v9 < v7 );
  return a1;
}
