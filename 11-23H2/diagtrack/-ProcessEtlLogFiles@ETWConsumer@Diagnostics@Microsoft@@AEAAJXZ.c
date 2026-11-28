/*
 * XREFs of ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FEBB8
 * Callers:
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180288FA4 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800408B0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800408B0.c)
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x180042E80 (--$_Traits_find_last_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$00@0@.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800835D0 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800FF0A0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18013B740 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$ba_ea_18013B740.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014F9E8 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801574B4 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x18015EBE4 (--1-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@@Z @ 0x18015EC14 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18016787C (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles(Microsoft::Diagnostics::ETWConsumer *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  void **v4; // rax
  _QWORD *v5; // rdx
  unsigned __int16 *v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // r8
  _QWORD *v12; // rbx
  _QWORD *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 **v17; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  __int128 v20; // [rsp+30h] [rbp-1A8h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-198h] BYREF
  __int128 v22; // [rsp+50h] [rbp-188h] BYREF
  _BYTE v23[80]; // [rsp+60h] [rbp-178h] BYREF
  __int128 v24[2]; // [rsp+B0h] [rbp-128h] BYREF
  void *v25[2]; // [rsp+D0h] [rbp-108h] BYREF
  __int64 v26; // [rsp+E0h] [rbp-F8h]
  unsigned __int64 v27; // [rsp+E8h] [rbp-F0h]
  LPWSTR v28[4]; // [rsp+F0h] [rbp-E8h] BYREF
  _QWORD v29[7]; // [rsp+110h] [rbp-C8h] BYREF
  _QWORD *v30; // [rsp+148h] [rbp-90h]
  _QWORD v31[7]; // [rsp+150h] [rbp-88h] BYREF
  _QWORD *v32; // [rsp+188h] [rbp-50h]
  char v33; // [rsp+190h] [rbp-48h]
  _QWORD v34[4]; // [rsp+1A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v20 = 0LL;
  size_of = std::_Get_size_of_n<72>(1LL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *(_QWORD *)&v20 = v3;
  v25[0] = 0LL;
  v26 = 0LL;
  v27 = 7LL;
  std::wstring::assign(
    v25,
    Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v25, 1, 0LL);
  v33 = 0;
  v29[0] = off_180374590;
  v29[1] = &v20;
  v30 = v29;
  v21[0] = L"*.etl*";
  v21[1] = 6LL;
  *(_QWORD *)&v22 = L"*";
  *((_QWORD *)&v22 + 1) = 1LL;
  v4 = v25;
  if ( v27 >= 8 )
    v4 = (void **)v25[0];
  *(_QWORD *)&v24[0] = v4;
  *((_QWORD *)&v24[0] + 1) = v26;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
    (unsigned int)v24,
    (unsigned int)&v22,
    (unsigned int)v21,
    (unsigned int)v29,
    (__int64)v31);
  if ( v30 )
  {
    v5 = v29;
    LOBYTE(v5) = v30 != v29;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v30 + 32LL))(v30, v5);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
  Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(v28);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v28, 1, 0LL);
  v6 = (unsigned __int16 *)std::wstring::wstring(v29, (__int64)v28);
  v7 = *((_QWORD *)v6 + 2);
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(unsigned __int16 **)v6;
  v8 = std::_Traits_find_last_of<std::char_traits<wchar_t>>(v6, v7, 0xFFFFFFFFFFFFFFFFuLL, L"\\/", 2LL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
  if ( v8 != -1LL && (LPWSTR)v8 < (LPWSTR)((char *)v28[2] - 1) )
  {
    std::wstring::substr(v28, v29, 0LL, v8);
    v9 = std::wstring::substr(v28, v24, v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::operator+<wchar_t>(v34, v9, (void *)L"*");
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    v23[64] = 0;
    v31[0] = off_180378500;
    v31[1] = &v20;
    v32 = v31;
    v24[0] = *(_OWORD *)std::wstring::operator std::wstring_view(v34, v21);
    v22 = *(_OWORD *)std::wstring::operator std::wstring_view(v29, v25);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v22, v24, (__int64)v31, (__int64)v23);
    if ( v32 )
    {
      v10 = v31;
      LOBYTE(v10) = v32 != v31;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v32 + 32LL))(v32, v10);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
  v11 = (_QWORD *)v20;
  v12 = *(_QWORD **)v20;
  while ( 1 )
  {
    if ( v12 == v11 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::wstring>,void *>>>(
        &v20,
        &v20,
        v11[1]);
      std::_Deallocate<16,0>((char *)v20, 0x48uLL);
      return 0LL;
    }
    if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(this) )
      break;
    v14 = v12 + 5;
    if ( v12[8] >= 8uLL )
      v14 = (_QWORD *)v12[5];
    v15 = v12[7];
    *(_QWORD *)&v24[0] = v14;
    *((_QWORD *)&v24[0] + 1) = v15;
    v22 = v24[0];
    v16 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile(this, &v22);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x750,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v16);
    v17 = (__int64 **)v12[2];
    if ( *((_BYTE *)v17 + 25) )
    {
      for ( i = v12[1]; !*(_BYTE *)(i + 25) && v12 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v12 = (_QWORD *)i;
      v12 = (_QWORD *)i;
    }
    else
    {
      v12 = (_QWORD *)v12[2];
      for ( j = *v17; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v12 = j;
    }
    v11 = (_QWORD *)v20;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>(&v20);
  return 0LL;
}
