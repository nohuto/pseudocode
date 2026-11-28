/*
 * XREFs of ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1801E5124
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18001DE24 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C43A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E3F30 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003B1FC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180044534 (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800451C4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800451C4.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180096A30 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x1800F7424 (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x18010DC30 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregationManager@23@XZ @ 0x180110F24 (-GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregat.c)
 *     ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180114D0C (-AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  wchar_t **v11; // rax
  struct Microsoft::Diagnostics::SettingsManager *v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  wchar_t **v17; // rax
  bool IsTestHookEnabled; // al
  const wchar_t *v19; // r8
  const wchar_t *v20; // rdx
  const wchar_t *v21; // rcx
  __int64 v22; // rdx
  int AadDeviceToken; // ebx
  __int64 v24; // r8
  const char *v25; // r9
  WCHAR *StringRawBuffer; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *SyntheticAggregationManager; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  Microsoft::Diagnostics::SyntheticAggregationManager *v31; // rax
  int *v32; // rax
  int v33; // eax
  HSTRING string[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v35[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  __m128i v38; // [rsp+80h] [rbp-80h]
  __m128i v39; // [rsp+90h] [rbp-70h]
  wchar_t *v40[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v42; // [rsp+B8h] [rbp-48h]
  wchar_t *v43[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v45; // [rsp+D8h] [rbp-28h]
  char *Src[2]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall ***v48[141])(); // [rsp+100h] [rbp+0h] BYREF
  _OWORD v49[3]; // [rsp+568h] [rbp+468h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+4C8h]

  v2 = a2;
  if ( (unsigned __int16)(qword_18045929A - 3) > 1u
    && (*(_BYTE *)(a1 + 864) || Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy()) )
  {
    Src[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_OWORD *)string = *(_OWORD *)&off_180380470;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(string, (__int64)Src) )
    {
      string[0] = (HSTRING)(a1 + 632);
      std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 632));
      std::wstring::operator=((char **)(a1 + 712), Src);
      std::wstring::operator=((char **)(a1 + 744), Src);
      _Mtx_unlock((_Mtx_t)(a1 + 632));
    }
    else
    {
      v43[0] = 0LL;
      v44 = 0LL;
      v45 = 7LL;
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v4,
                          v5,
                          v6);
      *(_OWORD *)string = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenClientIdSettingName;
      if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, (__m128i *)string, v43) )
      {
        std::wstring::assign(
          (void **)v43,
          Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenClientId,
          _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenClientId, 8).m128i_u64[0]);
        if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000000LL) )
        {
          v11 = v43;
          if ( v45 >= 8 )
            v11 = (wchar_t **)v43[0];
          string[0] = (HSTRING)v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (__int64)&dword_18044F228,
            byte_1803E992F,
            v9,
            (__int64)v10,
            (const WCHAR **)string);
        }
      }
      v40[0] = 0LL;
      v41 = 0LL;
      v42 = 7LL;
      v12 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v8,
              v9,
              v10);
      v13 = v2;
      v14 = 2 * v2;
      *(_OWORD *)string = *(_OWORD *)&(&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenResourceIdSettingName)[v14];
      if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v12, (__m128i *)string, v40) )
      {
        std::wstring::assign(
          (void **)v40,
          (&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenResourceId)[v14],
          _mm_srli_si128(
            *(__m128i *)&(&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenResourceId)[v14],
            8).m128i_u64[0]);
        if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000000LL) )
        {
          v17 = v40;
          if ( v42 >= 8 )
            v17 = (wchar_t **)v40[0];
          string[0] = (HSTRING)v17;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (__int64)&dword_18044F228,
            byte_1803E98D2,
            v15,
            v16,
            (const WCHAR **)string);
        }
      }
      if ( v44 && v41 )
      {
        string[0] = 0LL;
        v36 = *(__m128i *)&off_1803803F0;
        IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v36.m128i_i8);
        v19 = Microsoft::Diagnostics::EnterpriseData::k_aadProdAuthority;
        if ( IsTestHookEnabled )
          v19 = Microsoft::Diagnostics::EnterpriseData::k_aadPpeAuthority;
        v20 = (const wchar_t *)v40;
        if ( v42 >= 8 )
          v20 = v40[0];
        v21 = (const wchar_t *)v43;
        if ( v45 >= 8 )
          v21 = v43[0];
        AadDeviceToken = GetAadDeviceToken(v21, v20, v19, string);
        v35[0] = AadDeviceToken;
        if ( AadDeviceToken < 0 )
        {
          SyntheticAggregationManager = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                          v22,
                                          v24,
                                          v25);
          if ( Microsoft::Diagnostics::SyntheticAggregationManager::IsSyntheticAggregationEnabled(SyntheticAggregationManager) )
          {
            v31 = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v28,
                    v29,
                    v30);
            Microsoft::Diagnostics::SyntheticAggregationManager::AddFailedToGetAadDeviceTokenToBuffer(
              v31,
              AadDeviceToken);
          }
          else
          {
            v38.m128i_i64[0] = (__int64)L"FailedToGetAadDeviceToken_0";
            v38.m128i_i64[1] = 27LL;
            v36 = v38;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v48,
              (__int64)&v36,
              0x1000000LL,
              0x200000000000LL,
              0,
              0,
              0);
            v39.m128i_i64[0] = (__int64)L"ErrorCode";
            v39.m128i_i64[1] = 9LL;
            v36 = v39;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v48, v49, &v36, (char *)v35);
            v36 = 0LL;
            v32 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    &v37,
                    (__int64)&v36);
            v33 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v48,
                    *v32);
            if ( v33 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1BB,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
                (const char *)(unsigned int)v33);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v48);
          }
        }
        else
        {
          v37 = a1 + 632;
          std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 632));
          StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
          std::wstring::assign((void **)(32 * v13 + a1 + 712), StringRawBuffer);
          WindowsDeleteString(string[0]);
          _Mtx_unlock((_Mtx_t)(a1 + 632));
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
}
