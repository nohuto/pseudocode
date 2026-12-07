/*
 * XREFs of ?MakeAddTileToCollectionService@Actions@CreativeFramework@@YA?AV?$shared_ptr@VIActionService@Actions@CreativeFramework@@@std@@AEBUActionContext@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetOptionalParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??$GetRequiredParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??$make_shared@VAddTileToCollectionService@Actions@CreativeFramework@@PEB_WAEAUPinToStartProperties@23@@std@@YA?AV?$shared_ptr@VAddTileToCollectionService@Actions@CreativeFramework@@@0@$$QEAPEB_WAEAUPinToStartProperties@Actions@CreativeFramework@@@Z
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??1PinToStartProperties@Actions@CreativeFramework@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CreativeFramework::Actions::MakeAddTileToCollectionService(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 *v5; // rax
  BOOL v6; // r14d
  __int64 *v7; // rax
  bool v8; // bl
  int v9; // r15d
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *started; // rax
  wchar_t *v18; // [rsp+30h] [rbp-D0h] BYREF
  const void *v19; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v20; // [rsp+48h] [rbp-B8h]
  int v21[8]; // [rsp+60h] [rbp-A0h] BYREF
  void *v22[4]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v24[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v25[32]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v26[32]; // [rsp+100h] [rbp+0h] BYREF
  int v27; // [rsp+120h] [rbp+20h]

  v18 = (wchar_t *)a1;
  v5 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)&v19, a3, L"createIfNeeded");
  if ( (unsigned __int64)v5[3] >= 8 )
  {
    v5 = (__int64 *)*v5;
  }
  v6 = CompareStringOrdinal((LPCWCH)v5, -1, L"true", -1, 1) == 2;
  std::wstring::_Tidy(&v19, 1, 0LL);
  v7 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)&v19, a3, L"keepOnRevert");
  if ( (unsigned __int64)v7[3] >= 8 )
  {
    v7 = (__int64 *)*v7;
  }
  v8 = CompareStringOrdinal((LPCWCH)v7, -1, L"true", -1, 1) == 2;
  std::wstring::_Tidy(&v19, 1, 0LL);
  v9 = v6 | 2;
  if ( !v8 )
  {
    v9 = v6;
  }
  v10 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)&v19, a3, L"collectionId");
  if ( *(_QWORD *)(v10 + 24) >= 8uLL )
  {
    v10 = *(_QWORD *)v10;
  }
  std::wstring::wstring((__int64)v22, (_WORD *)v10);
  std::wstring::_Tidy(&v19, 1, 0LL);
  v11 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v21, a3, L"templateType");
  if ( *(_QWORD *)(v11 + 24) >= 8uLL )
  {
    v11 = *(_QWORD *)v11;
  }
  std::wstring::wstring((__int64)v23, (_WORD *)v11);
  std::wstring::_Tidy((const void **)v21, 1, 0LL);
  v12 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)&v19, a3, L"displayName");
  if ( (unsigned __int64)v12[3] >= 8 )
  {
    v12 = (__int64 *)*v12;
  }
  std::wstring::wstring((__int64)v24, v12);
  std::wstring::_Tidy(&v19, 1, 0LL);
  v13 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v21, a3, L"ctx.contentId");
  if ( *(_QWORD *)(v13 + 24) >= 8uLL )
  {
    v13 = *(_QWORD *)v13;
  }
  std::wstring::wstring((__int64)v25, (_WORD *)v13);
  std::wstring::_Tidy((const void **)v21, 1, 0LL);
  v14 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)&v19, a3, L"ctx.containerPath");
  if ( *(_QWORD *)(v14 + 24) >= 8uLL )
  {
    v14 = *(_QWORD *)v14;
  }
  std::wstring::wstring((__int64)v26, (_WORD *)v14);
  std::wstring::_Tidy(&v19, 1, 0LL);
  v27 = v9;
  v15 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v21, a3, L"ctx.placementId");
  if ( *(_QWORD *)(v15 + 24) >= 8uLL )
  {
    v15 = *(_QWORD *)v15;
  }
  v18 = (wchar_t *)v15;
  started = std::make_shared<CreativeFramework::Actions::AddTileToCollectionService,wchar_t const *,CreativeFramework::Actions::PinToStartProperties &>(
              &v19,
              &v18,
              v22);
  *(_QWORD *)a1 = *started;
  *(_QWORD *)(a1 + 8) = started[1];
  *started = 0LL;
  started[1] = 0LL;
  if ( v20 )
  {
    std::_Ref_count_base::_Decref(v20);
  }
  std::wstring::_Tidy((const void **)v21, 1, 0LL);
  CreativeFramework::Actions::PinToStartProperties::~PinToStartProperties((const void **)v22);
  return a1;
}
