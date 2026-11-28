/*
 * XREFs of ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800E0814
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18021CC9C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x180072090 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NXZ @ 0x18008C70C (-_Check_rehash_required_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008DFF0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800C3F00 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     _lambda_486c6aecf460cda81e221659af17adb9_::operator() @ 0x1800E0248 (_lambda_486c6aecf460cda81e221659af17adb9_--operator().c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x1800E028C (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Micros.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x1800E02F4 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$.c)
 *     ?_from_value_loop@ScenarioActivityState@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800E0BD0 (-_from_value_loop@ScenarioActivityState@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@.c)
 *     ?_Check_max_size@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBAXXZ @ 0x1800E0C3C (-_Check_max_size@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x18017A1AE (_invalid_parameter_noinfo.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  LPCWSTR *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  char *v4; // rbx
  unsigned __int64 v5; // r12
  unsigned int v6; // r14d
  unsigned int v7; // r14d
  char *v8; // rcx
  char v9; // di
  unsigned __int16 v10; // r15
  __int16 v11; // r15
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r13
  __int64 v15; // rcx
  WCHAR *v16; // rdi
  _QWORD *v17; // r9
  WCHAR **v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rsi
  const WCHAR *v21; // rcx
  unsigned __int16 v22; // [rsp+28h] [rbp-99h]
  _QWORD *v23; // [rsp+30h] [rbp-91h]
  LPCWSTR *v24; // [rsp+38h] [rbp-89h] BYREF
  LPCWSTR v25; // [rsp+40h] [rbp-81h]
  char v26; // [rsp+49h] [rbp-78h]
  char *v27; // [rsp+50h] [rbp-71h] BYREF
  __int64 v28; // [rsp+58h] [rbp-69h]
  __int64 v29; // [rsp+60h] [rbp-61h]
  unsigned __int64 v30; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int64 v31[2]; // [rsp+78h] [rbp-49h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+88h] [rbp-39h] BYREF
  char v33[16]; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-11h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+C0h] [rbp-1h] BYREF
  unsigned __int64 v36; // [rsp+D8h] [rbp+17h]
  __int128 v37; // [rsp+E0h] [rbp+1Fh] BYREF

  v23 = a1;
  std::wstring::wstring(lpFileName, (__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName, 1, 0LL);
  v26 = 1;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v1 = lpFileName;
  if ( v36 >= 8 )
    v1 = (LPCWSTR *)lpFileName[0];
  v24 = v1;
  v25 = lpFileName[2];
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile((__int64)&v24, &v27) >= 0 )
  {
    v4 = v27;
    v5 = v28 - (_QWORD)v27;
    if ( (unsigned __int64)(v28 - (_QWORD)v27) <= 0x6400000 )
    {
      v6 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v6 >= (unsigned int)v5 )
          {
            if ( v4 )
              std::_Deallocate<16,0>(v4, v29 - (_QWORD)v4);
            goto LABEL_37;
          }
          if ( (unsigned __int64)v6 + 17 > v5 )
          {
            if ( v4 )
              std::_Deallocate<16,0>(v4, v29 - (_QWORD)v4);
            goto LABEL_36;
          }
          if ( &v4[v6] )
          {
            v37 = *(_OWORD *)&v4[v6];
          }
          else
          {
            v37 = 0LL;
            *(_DWORD *)_o__errno(v6, v2, v3) = 22;
            invalid_parameter_noinfo();
          }
          v7 = v6 + 16;
          v8 = &v4[v7];
          if ( v8 )
          {
            v9 = *v8;
          }
          else
          {
            v9 = 0;
            *(_DWORD *)_o__errno(0LL, v2, v3) = 22;
            invalid_parameter_noinfo();
          }
          v6 = v7 + 1;
          LOBYTE(v2) = v9;
          *(_OWORD *)v31 = *(_OWORD *)Microsoft::Diagnostics::ScenarioActivityState::_from_value_loop(v33, v2, 0LL);
          if ( (unsigned __int8)_mm_cvtsi128_si32(*(__m128i *)v31) )
          {
            LOBYTE(v22) = 1;
            HIBYTE(v22) = byte_180358CDC[v31[1]];
            v10 = v22;
          }
          else
          {
            v10 = 0;
          }
          if ( !(_BYTE)v10 )
          {
            std::logic_error::logic_error(
              (std::logic_error *)pExceptionObject,
              "ScenarioActivityState::_from_integral: invalid argument");
            throw (std::runtime_error *)pExceptionObject;
          }
          v11 = HIBYTE(v10);
          v31[0] = 0LL;
          v30 = 0LL;
          SpookyHash::Hash128((char *)&v37, 0x10uLL, &v30, v31);
          v12 = v30;
          v2 = v23[3];
          v13 = *(_QWORD *)(v2 + 16 * (v23[6] & v30) + 8);
          v14 = v23[1];
          if ( v13 == v14 )
            break;
          v3 = *(_QWORD *)(v2 + 16 * (v23[6] & v30));
          while ( 1 )
          {
            v15 = v37 - *(_QWORD *)(v13 + 16);
            if ( (_QWORD)v37 == *(_QWORD *)(v13 + 16) )
              v15 = *((_QWORD *)&v37 + 1) - *(_QWORD *)(v13 + 24);
            if ( !v15 )
              break;
            if ( v13 == v3 )
            {
              v14 = v13;
              v13 = 0LL;
              goto LABEL_23;
            }
            v13 = *(_QWORD *)(v13 + 8);
          }
          v14 = *(_QWORD *)v13;
LABEL_23:
          if ( !v13 )
            break;
          *(_BYTE *)(v13 + 32) = v11;
        }
        std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Check_max_size(v23);
        v24 = (LPCWSTR *)(v23 + 1);
        v25 = 0LL;
        v16 = (WCHAR *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
        v25 = v16;
        *((_OWORD *)v16 + 1) = v37;
        *((_BYTE *)v16 + 32) = v11;
        if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Check_rehash_required_1((__int64)v23) )
        {
          std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Rehash_for_1(v17);
          *(_OWORD *)v31 = *(_OWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Find_last<_GUID>(
                                        v23,
                                        &v34,
                                        (_QWORD *)v16 + 2,
                                        v12);
          v14 = v31[0];
          v17 = v23;
        }
        v25 = 0LL;
        v18 = *(WCHAR ***)(v14 + 8);
        ++v17[2];
        *(_QWORD *)v16 = v14;
        *((_QWORD *)v16 + 1) = v18;
        *v18 = v16;
        *(_QWORD *)(v14 + 8) = v16;
        v19 = v17[3];
        v20 = 2 * (v17[6] & v12);
        v2 = *(_QWORD *)(v19 + 8 * v20);
        if ( v2 == v17[1] )
          break;
        if ( v2 == v14 )
        {
          *(_QWORD *)(v19 + 8 * v20) = v16;
        }
        else if ( *(WCHAR ***)(v19 + 8 * v20 + 8) == v18 )
        {
LABEL_30:
          *(_QWORD *)(v19 + 8 * v20 + 8) = v16;
        }
      }
      *(_QWORD *)(v19 + 8 * v20) = v16;
      goto LABEL_30;
    }
    v21 = (const WCHAR *)lpFileName;
    if ( v36 >= 8 )
      v21 = lpFileName[0];
    DeleteFileW(v21);
  }
  std::vector<unsigned char>::_Tidy((__int64)&v27);
LABEL_36:
  lambda_486c6aecf460cda81e221659af17adb9_::operator()();
LABEL_37:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
}
