/*
 * XREFs of ?MakeAppUninstallService@Actions@CreativeFramework@@YA?AV?$shared_ptr@VIActionService@Actions@CreativeFramework@@@std@@AEBUActionContext@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRequiredParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??$make_shared@VAppUninstallService@Actions@CreativeFramework@@PEB_W@std@@YA?AV?$shared_ptr@VAppUninstallService@Actions@CreativeFramework@@@0@$$QEAPEB_W@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::Actions::MakeAppUninstallService(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 v4; // rax
  _QWORD *v5; // rax
  _WORD *v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-40h]
  int v10[8]; // [rsp+40h] [rbp-38h] BYREF

  v7 = (_WORD *)a1;
  v4 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v10, a3, L"packageFamilyName");
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
  {
    v4 = *(_QWORD *)v4;
  }
  v7 = (_WORD *)v4;
  v5 = std::make_shared<CreativeFramework::Actions::AppUninstallService,wchar_t const *>(&v8, &v7);
  *(_QWORD *)a1 = *v5;
  *(_QWORD *)(a1 + 8) = v5[1];
  *v5 = 0LL;
  v5[1] = 0LL;
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  std::wstring::_Tidy((const void **)v10, 1, 0LL);
  return a1;
}
