/*
 * XREFs of ?ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180122890
 * Callers:
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180263EF0 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002ACA0 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800B23D4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??$_Emplace@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAUMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@Z @ 0x180122AF0 (--$_Emplace@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMiniSlotTrace@M.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x180166B70 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$emplace@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@Z @ 0x180263024 (--$emplace@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMiniSlotTraceClu.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::MiniSlot::ParseDefinitions(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // r14
  _QWORD *i; // rbx
  _QWORD *v7; // rcx
  char v8; // al
  __int64 v9; // rcx
  _QWORD *v10; // rax
  int v11; // eax
  _QWORD *v12; // rcx
  char v13; // al
  __int128 v14; // [rsp+20h] [rbp-69h] BYREF
  __int128 v15; // [rsp+30h] [rbp-59h]
  char v16[16]; // [rsp+40h] [rbp-49h] BYREF
  char v17[16]; // [rsp+50h] [rbp-39h] BYREF
  CLSID v18; // [rsp+60h] [rbp-29h] BYREF
  int v19; // [rsp+70h] [rbp-19h]
  __int128 v20; // [rsp+78h] [rbp-11h] BYREF
  __int64 v21; // [rsp+88h] [rbp-1h]
  __int16 v22; // [rsp+90h] [rbp+7h]
  unsigned __int16 v23[16]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = *(_QWORD **)(a1 + 1664);
  v5 = *(_QWORD **)(a1 + 1672);
  if ( v4 != v5 )
  {
    for ( i = v4 + 4; ; i += 9 )
    {
      v7 = i;
      if ( i[3] >= 8uLL )
        v7 = (_QWORD *)*i;
      if ( i[2] < 0x16uLL
        || (v14 = *(_OWORD *)&off_180335D30, (unsigned int)_o__wcsnicmp(v7, L"TraceClusterDefinition", 22LL))
        || (v8 = 1, DWORD2(v14) != 22) )
      {
        v8 = 0;
      }
      if ( !v8 )
        break;
      v20 = 0LL;
      v21 = 0LL;
      v9 = *(i - 2);
      v10 = v4;
      if ( *(i - 1) >= 8uLL )
        v10 = (_QWORD *)*v4;
      *(_QWORD *)&v15 = v10;
      *((_QWORD *)&v15 + 1) = v9;
      v14 = v15;
      v11 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v14, &v18, 0);
      if ( v11 >= 0 )
      {
        v19 = 100;
        std::wstring::substr(i, v23, 0x17uLL, 0xFFFFFFFFFFFFFFFFuLL);
        Microsoft::Diagnostics::Utils::String::ToLowercase(v23);
        std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::emplace<std::wstring &,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>(
          a1 + 1368,
          v16,
          v23,
          &v18);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
        std::vector<unsigned __int64>::_Tidy(&v20);
LABEL_23:
        *((_BYTE *)i + 32) = 1;
        goto LABEL_24;
      }
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x20E,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v11);
      std::vector<unsigned __int64>::_Tidy(&v20);
LABEL_24:
      v4 += 9;
      if ( v4 == v5 )
        return;
    }
    v12 = i;
    if ( i[3] >= 8uLL )
      v12 = (_QWORD *)*i;
    if ( i[2] < 0xFuLL
      || (v14 = *(_OWORD *)&off_180335D40, (unsigned int)_o__wcsnicmp(v12, L"TraceDefinition", 15LL))
      || (v13 = 1, DWORD2(v14) != 15) )
    {
      v13 = 0;
    }
    if ( !v13 )
      goto LABEL_24;
    *(_QWORD *)&v20 = 0LL;
    *((_QWORD *)&v20 + 1) = 7LL;
    *(_WORD *)v18.Data4 = 0;
    *(_QWORD *)&v18.Data1 = 0LL;
    v21 = 0LL;
    v22 = 0;
    std::wstring::substr(i, v23, 0x10uLL, 0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::Diagnostics::Utils::String::ToLowercase(v23);
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::_Emplace<std::wstring &,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>(
      a2,
      v17,
      v23,
      &v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18.Data4);
    goto LABEL_23;
  }
}
