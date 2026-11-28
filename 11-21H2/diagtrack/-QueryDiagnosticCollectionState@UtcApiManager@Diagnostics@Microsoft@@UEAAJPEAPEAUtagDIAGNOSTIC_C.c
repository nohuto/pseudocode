/*
 * XREFs of ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x1801FA1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800AA678 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800AA678.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1800F127C (TelIsRestrictivePolicySet.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@?$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@QEAAAEAUtagDIAGNOSTIC_COLLECTION_STATE@@$$QEAU2@@Z @ 0x1801E8410 (--$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@-$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V-$a.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802A017C (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802A0634 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802A090C (-SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagDIAGNOSTIC_COLLECTION_STATE **a2,
        unsigned int *a3)
{
  const wchar_t *v5; // rax
  const wchar_t *v6; // rdx
  const wchar_t *v7; // rax
  const wchar_t *v8; // rax
  const wchar_t *v9; // rax
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rax
  const wchar_t *v12; // rax
  __int64 v13; // rcx
  int RpcImpersonationToken; // eax
  const wchar_t *v15; // rax
  size_t v16; // rbx
  struct tagDIAGNOSTIC_COLLECTION_STATE *v17; // rax
  struct tagDIAGNOSTIC_COLLECTION_STATE *v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rbx
  unsigned int v22; // r8d
  _OWORD *v23; // rdx
  _OWORD *v24; // rcx
  int v25[4]; // [rsp+20h] [rbp-128h] BYREF
  __int128 v26; // [rsp+30h] [rbp-118h] BYREF
  __int64 v27; // [rsp+40h] [rbp-108h]
  int v28; // [rsp+48h] [rbp-100h] BYREF
  int v29; // [rsp+4Ch] [rbp-FCh] BYREF
  int v30; // [rsp+50h] [rbp-F8h] BYREF
  void *v31; // [rsp+58h] [rbp-F0h] BYREF
  __int128 v32; // [rsp+60h] [rbp-E8h] BYREF
  __int128 *v33; // [rsp+70h] [rbp-D8h]
  char v34; // [rsp+78h] [rbp-D0h]
  _QWORD v35[3]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v36; // [rsp+98h] [rbp-B0h]
  wchar_t *v37[3]; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned __int64 v38; // [rsp+B8h] [rbp-90h]
  wchar_t *v39[3]; // [rsp+C0h] [rbp-88h] BYREF
  unsigned __int64 v40; // [rsp+D8h] [rbp-70h]
  wchar_t *v41[3]; // [rsp+E0h] [rbp-68h] BYREF
  unsigned __int64 v42; // [rsp+F8h] [rbp-50h]
  _WORD v43[8]; // [rsp+100h] [rbp-48h] BYREF
  __int64 v44; // [rsp+110h] [rbp-38h]
  __int64 v45; // [rsp+118h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  if ( a2 && a3 )
  {
    v26 = 0LL;
    v27 = 0LL;
    v33 = &v26;
    v34 = 1;
    std::wstring::wstring(v37, L"1");
    std::wstring::wstring(v35, L"0");
    v32 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v26, &v32);
    *(_DWORD *)(*((_QWORD *)&v26 + 1) - 16LL) = 1;
    v29 = 0;
    v32 = *(_OWORD *)&off_180340CD0;
    *(_OWORD *)v25 = *(_OWORD *)&off_180340CE0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v25, &v32, &v29) >= 0 )
    {
      if ( v29 )
      {
        v5 = (const wchar_t *)v37;
        if ( v38 >= 8 )
          v5 = v37[0];
      }
      else
      {
        v5 = (const wchar_t *)v35;
        if ( v36 >= 8 )
          v5 = (const wchar_t *)v35[0];
      }
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v26 + 1) - 8LL), v5);
    }
    *(_OWORD *)v25 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v26, v25);
    *(_DWORD *)(*((_QWORD *)&v26 + 1) - 16LL) = 2;
    v41[2] = 0LL;
    v42 = 7LL;
    LOWORD(v41[0]) = 0;
    *(_OWORD *)v25 = *(_OWORD *)&off_180340CB0;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v25, (__int64)v41) )
    {
      v6 = (const wchar_t *)v41;
      if ( v42 >= 8 )
        v6 = v41[0];
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v26 + 1) - 8LL), v6);
    }
    *(_OWORD *)v25 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v26, v25);
    *(_DWORD *)(*((_QWORD *)&v26 + 1) - 16LL) = 3;
    *(_OWORD *)v25 = *(_OWORD *)&off_180340CC0;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v25) )
    {
      v7 = (const wchar_t *)v37;
      if ( v38 >= 8 )
        v7 = v37[0];
    }
    else
    {
      v7 = (const wchar_t *)v35;
      if ( v36 >= 8 )
        v7 = (const wchar_t *)v35[0];
    }
    Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v26 + 1) - 8LL), v7);
    *(_OWORD *)v25 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v26, v25);
    *(_DWORD *)(*((_QWORD *)&v26 + 1) - 16LL) = 4;
    v30 = 0;
    *(_OWORD *)v25 = *(_OWORD *)&off_180340C90;
    v32 = *(_OWORD *)&off_180340C80;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v32, v25, &v30) >= 0 )
    {
      if ( v30 )
      {
        v8 = (const wchar_t *)v37;
        if ( v38 >= 8 )
          v8 = v37[0];
      }
      else
      {
        v8 = (const wchar_t *)v35;
        if ( v36 >= 8 )
          v8 = (const wchar_t *)v35[0];
      }
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v26 + 1) - 8LL), v8);
    }
    *(_OWORD *)v25 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v26, v25);
    *(_DWORD *)(*((_QWORD *)&v26 + 1) - 16LL) = 5;
    v28 = 0;
    *(_OWORD *)v25 = *(_OWORD *)&off_180340C90;
    v32 = *(_OWORD *)&off_180340CA0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v32, v25, &v28) >= 0 )
    {
      if ( v28 )
      {
        v9 = (const wchar_t *)v37;
        if ( v38 >= 8 )
          v9 = v37[0];
      }
      else
      {
        v9 = (const wchar_t *)v35;
        if ( v36 >= 8 )
          v9 = (const wchar_t *)v35[0];
      }
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v26 + 1) - 8LL), v9);
    }
    *(_OWORD *)v25 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v26, v25);
    *(_DWORD *)(*((_QWORD *)&v26 + 1) - 16LL) = 6;
    v39[2] = 0LL;
    v40 = 7LL;
    LOWORD(v39[0]) = 0;
    *(_OWORD *)v25 = *(_OWORD *)&off_180340C70;
    v32 = *(_OWORD *)&off_180340C80;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v32, (__m128i *)v25, (__int64)v39) >= 0 )
    {
      v10 = (const wchar_t *)v39;
      if ( v40 >= 8 )
        v10 = v39[0];
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v26 + 1) - 8LL), v10);
    }
    *(_OWORD *)v25 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v26, v25);
    *(_DWORD *)(*((_QWORD *)&v26 + 1) - 16LL) = 7;
    if ( (unsigned int)TelIsRestrictivePolicySet((__int64)L"LimitDumpCollection") )
    {
      v11 = (const wchar_t *)v37;
      if ( v38 >= 8 )
        v11 = v37[0];
    }
    else
    {
      v11 = (const wchar_t *)v35;
      if ( v36 >= 8 )
        v11 = (const wchar_t *)v35[0];
    }
    Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v26 + 1) - 8LL), v11);
    *(_OWORD *)v25 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v26, v25);
    *(_DWORD *)(*((_QWORD *)&v26 + 1) - 16LL) = 8;
    if ( (unsigned int)TelIsRestrictivePolicySet((__int64)L"LimitDiagnosticLogCollection") )
    {
      v12 = (const wchar_t *)v37;
      if ( v38 >= 8 )
        v12 = v37[0];
    }
    else
    {
      v12 = (const wchar_t *)v35;
      if ( v36 >= 8 )
        v12 = (const wchar_t *)v35[0];
    }
    Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v26 + 1) - 8LL), v12);
    *(_OWORD *)v25 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v26, v25);
    *(_DWORD *)(*((_QWORD *)&v26 + 1) - 16LL) = 9;
    v31 = 0LL;
    v44 = 0LL;
    v45 = 7LL;
    v43[0] = 0;
    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(v13, &v31, v43);
    if ( RpcImpersonationToken < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14AA,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)RpcImpersonationToken);
    if ( (unsigned __int8)Microsoft::Diagnostics::ApiServer::SoftIsAdminCheck(&v31) )
    {
      v15 = (const wchar_t *)v37;
      if ( v38 >= 8 )
        v15 = v37[0];
    }
    else
    {
      v15 = (const wchar_t *)v35;
      if ( v36 >= 8 )
        v15 = (const wchar_t *)v35[0];
    }
    Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v26 + 1) - 8LL), v15);
    v16 = (*((_QWORD *)&v26 + 1) - v26) & 0xFFFFFFFFFFFFFFF0uLL;
    v17 = (struct tagDIAGNOSTIC_COLLECTION_STATE *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v17;
    if ( v17 )
    {
      memset_0(v17, 0, v16);
      v22 = 0;
      v23 = (_OWORD *)*((_QWORD *)&v26 + 1);
      v24 = (_OWORD *)v26;
      if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
      {
        do
          *((_OWORD *)v18 + v22++) = *v24++;
        while ( v24 != v23 );
        v23 = (_OWORD *)*((_QWORD *)&v26 + 1);
        v24 = (_OWORD *)v26;
      }
      *a2 = v18;
      *a3 = v23 - v24;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v31);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
      if ( (_QWORD)v26 )
        std::_Deallocate<16,0>((char *)v26, (v27 - v26) & 0xFFFFFFFFFFFFFFF0uLL);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B7,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v31);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
      v19 = *((_QWORD *)&v26 + 1);
      v20 = v26;
      if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
      {
        do
        {
          operator delete[](*(void **)(v20 + 8));
          v20 += 16LL;
        }
        while ( v20 != v19 );
        v20 = v26;
      }
      if ( v20 )
        std::_Deallocate<16,0>((char *)v20, (v27 - v20) & 0xFFFFFFFFFFFFFFF0uLL);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1438,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
