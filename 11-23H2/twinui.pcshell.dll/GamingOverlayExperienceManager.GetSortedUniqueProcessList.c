/*
 * XREFs of ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Move_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@U?$equal_to@X@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0U?$equal_to@X@0@@Z
 *     ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Reallocate_exactly@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingOverlayExperienceManager::GetSortedUniqueProcessList(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // rdx
  char *v9; // rdi
  char *v10; // rbx
  _OWORD *v11; // rbx
  __int128 v12; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+30h] [rbp-58h]
  char *v14; // [rsp+38h] [rbp-50h] BYREF
  void *v15[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v12 = 0LL;
    v13 = 0LL;
    v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a2[1] - *a2) >> 3);
    if ( v5 )
    {
      if ( v5 > 0x7FFFFFFFFFFFFFFLL )
      {
        std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
      }
      std::vector<std::wstring>::_Reallocate_exactly((__int64)&v12, v5);
    }
    v6 = (_QWORD *)*a2;
    v7 = (_QWORD *)a2[1];
    while ( v6 != v7 )
    {
      v15[0] = 0LL;
      v15[2] = 0LL;
      v15[3] = (void *)7;
      v8 = v6 + 1;
      if ( v15 != v6 + 1 )
      {
        if ( v6[4] >= 8uLL )
        {
          v8 = (_QWORD *)*v8;
        }
        std::wstring::assign(v15, v8, v6[3]);
      }
      std::vector<std::wstring>::emplace_back<std::wstring>(&v12, (__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v15);
      v6 += 5;
    }
    v9 = (char *)*((_QWORD *)&v12 + 1);
    v10 = (char *)v12;
    std::_Sort_unchecked<std::wstring *,std::less<void>>(
      v12,
      *((char **)&v12 + 1),
      (__int64)(*((_QWORD *)&v12 + 1) - v12) >> 5,
      0);
    std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::equal_to<void>>(
      &v14,
      v10,
      v9);
    if ( v14 != v9 )
    {
      v11 = std::_Move_unchecked<std::wstring *,std::wstring *>((__int64)v9, (__int64)v9, v14);
      std::_Destroy_range<std::allocator<std::wstring>>((__int64)v11, (__int64)v9);
      *((_QWORD *)&v12 + 1) = v11;
    }
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      2957LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_16;
  }
  std::vector<std::wstring>::operator=(a3, &v12);
LABEL_16:
  std::vector<std::wstring>::_Tidy((__int64)&v12);
}
