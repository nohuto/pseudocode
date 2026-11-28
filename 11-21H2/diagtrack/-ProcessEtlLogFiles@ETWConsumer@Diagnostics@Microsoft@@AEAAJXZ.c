/*
 * XREFs of ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800240FC
 * Callers:
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026A478 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023520 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023E80 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x1800240CC (--1-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800245E0 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800252D0 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@@Z @ 0x180025318 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180025F30 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x18005CCF0 (--$_Traits_find_last_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$00@0@.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800B22E8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B22E8.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1801434B0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles(Microsoft::Diagnostics::ETWConsumer *this)
{
  __int64 size_of; // rax
  __int64 v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // r8
  _QWORD *v14; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 **v19; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  int v22; // [rsp+20h] [rbp-198h]
  __int128 v23; // [rsp+30h] [rbp-188h] BYREF
  __int128 v24; // [rsp+40h] [rbp-178h] BYREF
  __int128 v25; // [rsp+50h] [rbp-168h] BYREF
  _BYTE v26[80]; // [rsp+60h] [rbp-158h] BYREF
  __int128 v27[2]; // [rsp+B0h] [rbp-108h] BYREF
  _QWORD v28[2]; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-D8h]
  unsigned __int64 v30; // [rsp+E8h] [rbp-D0h]
  _QWORD v31[7]; // [rsp+F0h] [rbp-C8h] BYREF
  _QWORD *v32; // [rsp+128h] [rbp-90h]
  _QWORD v33[4]; // [rsp+130h] [rbp-88h] BYREF
  _QWORD v34[7]; // [rsp+150h] [rbp-68h] BYREF
  _QWORD *v35; // [rsp+188h] [rbp-30h]
  char v36; // [rsp+190h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v24 = 0LL;
  size_of = std::_Get_size_of_n<72>(1LL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *(_QWORD *)v3 = v3;
  *(_QWORD *)(v3 + 8) = v3;
  *(_QWORD *)(v3 + 16) = v3;
  *(_WORD *)(v3 + 24) = 257;
  *(_QWORD *)&v24 = v3;
  std::wstring::wstring(v28, &Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v28);
  v36 = 0;
  v31[0] = &off_1803378B8;
  v31[1] = &v24;
  v32 = v31;
  *(_QWORD *)&v25 = L"*.etl*";
  *((_QWORD *)&v25 + 1) = 6LL;
  *(_QWORD *)&v23 = L"*";
  *((_QWORD *)&v23 + 1) = 1LL;
  v4 = v28;
  if ( v30 >= 8 )
    v4 = (_QWORD *)v28[0];
  *(_QWORD *)&v27[0] = v4;
  *((_QWORD *)&v27[0] + 1) = v29;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
    v27,
    &v23,
    &v25,
    (__int64)v31,
    (__int64)v34);
  if ( v32 )
  {
    v5 = v31;
    LOBYTE(v5) = v32 != v31;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v32 + 32LL))(v32, v5);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
  Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(v28);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v28);
  v6 = (_QWORD *)std::wstring::wstring(v31, v28);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v8 = std::_Traits_find_last_of<std::char_traits<wchar_t>>((_DWORD)v6, v7, -1, (unsigned int)L"\\/", 2LL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
  if ( v8 != -1LL && v8 < v29 - 1 )
  {
    std::wstring::substr(v28, v31, 0LL, v8);
    v9 = std::wstring::substr(v28, v27, v8 + 1, -1LL);
    std::operator+<wchar_t>(v33, v9, L"*");
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    v26[64] = 0;
    v34[0] = off_18033B138;
    v34[1] = &v24;
    v35 = v34;
    v10 = v33;
    if ( v33[3] >= 8uLL )
      v10 = (_QWORD *)v33[0];
    *(_QWORD *)&v27[0] = v10;
    *((_QWORD *)&v27[0] + 1) = v33[2];
    v11 = v31;
    if ( v31[3] >= 8uLL )
      v11 = (_QWORD *)v31[0];
    *(_QWORD *)&v23 = v11;
    *((_QWORD *)&v23 + 1) = v31[2];
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v23, v27, (__int64)v34, (__int64)v26);
    if ( v35 )
    {
      v12 = v34;
      LOBYTE(v12) = v35 != v34;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v35 + 32LL))(v35, v12);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
  v13 = (_QWORD *)v24;
  v14 = *(_QWORD **)v24;
  while ( 1 )
  {
    if ( v14 == v13 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::wstring>,void *>>>(
        &v24,
        &v24,
        v13[1]);
      std::_Deallocate<16,0>(v24, 72LL);
      return 0LL;
    }
    if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(this) )
      break;
    v16 = v14 + 5;
    v17 = v14[7];
    if ( v14[8] >= 8uLL )
      v16 = (_QWORD *)*v16;
    *(_QWORD *)&v27[0] = v16;
    *((_QWORD *)&v27[0] + 1) = v17;
    v23 = v27[0];
    v18 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile(this, &v23);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6DF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v18,
        v22);
    v19 = (__int64 **)v14[2];
    if ( *((_BYTE *)v19 + 25) )
    {
      for ( i = v14[1]; !*(_BYTE *)(i + 25) && v14 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v14 = (_QWORD *)i;
      v14 = (_QWORD *)i;
    }
    else
    {
      v14 = (_QWORD *)v14[2];
      for ( j = *v19; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v14 = j;
    }
    v13 = (_QWORD *)v24;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>(&v24);
  return 0LL;
}
