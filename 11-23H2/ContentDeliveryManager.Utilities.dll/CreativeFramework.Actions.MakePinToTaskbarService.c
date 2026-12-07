/*
 * XREFs of ?MakePinToTaskbarService@Actions@CreativeFramework@@YA?AV?$shared_ptr@VIActionService@Actions@CreativeFramework@@@std@@AEBUActionContext@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetOptionalParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??$GetRequiredParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??$make_shared@VTaskbarPinService@Actions@CreativeFramework@@PEB_W_N@std@@YA?AV?$shared_ptr@VTaskbarPinService@Actions@CreativeFramework@@@0@$$QEAPEB_W$$QEA_N@Z
 *     ??$make_shared@VTaskbarPinService@Actions@CreativeFramework@@PEB_WPEB_W_N@std@@YA?AV?$shared_ptr@VTaskbarPinService@Actions@CreativeFramework@@@0@$$QEAPEB_W0$$QEA_N@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreativeFramework::Actions::MakePinToTaskbarService(__int64 a1, __int64 a2, __int64 **a3)
{
  const void **v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  char v11[8]; // [rsp+20h] [rbp-49h] BYREF
  _WORD *v12; // [rsp+28h] [rbp-41h] BYREF
  _WORD *v13; // [rsp+30h] [rbp-39h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-31h]
  __int64 v15; // [rsp+48h] [rbp-21h] BYREF
  std::_Ref_count_base *v16; // [rsp+50h] [rbp-19h]
  const void *v17[4]; // [rsp+58h] [rbp-11h] BYREF
  int v18[8]; // [rsp+78h] [rbp+Fh] BYREF
  int v19[8]; // [rsp+98h] [rbp+2Fh] BYREF

  v13 = (_WORD *)a1;
  CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)v17, a3, L"applicationId");
  v11[0] = 1;
  if ( v17[2] )
  {
    v5 = v17;
    if ( v17[3] >= (const void *)8 )
    {
      v5 = (const void **)v17[0];
    }
    v12 = v5;
    v6 = std::make_shared<CreativeFramework::Actions::TaskbarPinService,wchar_t const *,bool>(&v13, &v12, v11);
    *(_QWORD *)a1 = *v6;
    *(_QWORD *)(a1 + 8) = v6[1];
    *v6 = 0LL;
    v6[1] = 0LL;
    if ( v14 )
    {
      std::_Ref_count_base::_Decref(v14);
    }
  }
  else
  {
    v7 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v19, a3, L"packageRelativeAppId");
    if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    {
      v7 = *(_QWORD *)v7;
    }
    v12 = (_WORD *)v7;
    v8 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v18, a3, L"packageFamilyName");
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    {
      v8 = *(_QWORD *)v8;
    }
    v13 = (_WORD *)v8;
    v9 = std::make_shared<CreativeFramework::Actions::TaskbarPinService,wchar_t const *,wchar_t const *,bool>(
           &v15,
           &v13,
           &v12,
           v11);
    *(_QWORD *)a1 = *v9;
    *(_QWORD *)(a1 + 8) = v9[1];
    *v9 = 0LL;
    v9[1] = 0LL;
    if ( v16 )
    {
      std::_Ref_count_base::_Decref(v16);
    }
    std::wstring::_Tidy((const void **)v18, 1, 0LL);
    std::wstring::_Tidy((const void **)v19, 1, 0LL);
  }
  std::wstring::_Tidy(v17, 1, 0LL);
  return a1;
}
