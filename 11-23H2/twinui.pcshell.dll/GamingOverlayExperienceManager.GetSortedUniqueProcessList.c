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
void __fastcall GamingOverlayExperienceManager::GetSortedUniqueProcessList(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  _QWORD *v9; // rdx
  char *v10; // rdi
  char *v11; // rbx
  _OWORD *v12; // rbx
  __int128 v13; // [rsp+20h] [rbp-68h] BYREF
  __int64 v14; // [rsp+30h] [rbp-58h]
  char *v15; // [rsp+38h] [rbp-50h] BYREF
  void *v16[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v13 = 0LL;
    v14 = 0LL;
    v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a2[1] - *a2) >> 3);
    if ( v6 )
    {
      if ( v6 > 0x7FFFFFFFFFFFFFFLL )
      {
        std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
      }
      std::vector<std::wstring>::_Reallocate_exactly((__int64)&v13, v6);
    }
    v7 = (_QWORD *)*a2;
    v8 = (_QWORD *)a2[1];
    while ( v7 != v8 )
    {
      v16[0] = 0LL;
      v16[2] = 0LL;
      v16[3] = (void *)7;
      v9 = v7 + 1;
      if ( v16 != v7 + 1 )
      {
        if ( v7[4] >= 8uLL )
        {
          v9 = (_QWORD *)*v9;
        }
        std::wstring::assign(v16, v9, v7[3]);
      }
      std::vector<std::wstring>::emplace_back<std::wstring>(&v13, (__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v16);
      v7 += 5;
    }
    v10 = (char *)*((_QWORD *)&v13 + 1);
    v11 = (char *)v13;
    LOBYTE(a4) = 0;
    std::_Sort_unchecked<std::wstring *,std::less<void>>(
      v13,
      *((char **)&v13 + 1),
      (__int64)(*((_QWORD *)&v13 + 1) - v13) >> 5,
      a4);
    std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::equal_to<void>>(
      &v15,
      v11,
      v10);
    if ( v15 != v10 )
    {
      v12 = std::_Move_unchecked<std::wstring *,std::wstring *>((__int64)v10, (__int64)v10, v15);
      std::_Destroy_range<std::allocator<std::wstring>>((__int64)v12, (__int64)v10);
      *((_QWORD *)&v13 + 1) = v12;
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
  std::vector<std::wstring>::operator=(a3, &v13);
LABEL_16:
  std::vector<std::wstring>::_Tidy((__int64)&v13);
}
