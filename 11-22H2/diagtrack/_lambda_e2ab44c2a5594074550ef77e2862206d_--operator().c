/*
 * XREFs of _lambda_e2ab44c2a5594074550ef77e2862206d_::operator() @ 0x1801E46A4
 * Callers:
 *     wistd::__function::__func__lambda_e2ab44c2a5594074550ef77e2862206d__void___cdecl(unsigned_char_const_&)_::operator() @ 0x1801E48E0 (wistd--__function--__func__lambda_e2ab44c2a5594074550ef77e2862206d__void___cdecl(unsigned_char_c.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001FC50 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E1E54 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1801087F4 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010A74C (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x18014F768 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180186914 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E5040 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E5B68 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall lambda_e2ab44c2a5594074550ef77e2862206d_::operator()(
        Microsoft::Diagnostics::EnterpriseData **a1,
        _BYTE *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char IsTestHookEnabled; // al
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  struct Microsoft::Diagnostics::SettingsManager *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rsi
  _QWORD *i; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __m128i v20; // [rsp+30h] [rbp-59h] BYREF
  __m128i v21; // [rsp+40h] [rbp-49h] BYREF
  __m128i v22; // [rsp+50h] [rbp-39h] BYREF
  __int128 v23; // [rsp+60h] [rbp-29h] BYREF
  __int64 v24; // [rsp+70h] [rbp-19h]
  _QWORD v25[13]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  int v27; // [rsp+F8h] [rbp+6Fh] BYREF
  int v28; // [rsp+100h] [rbp+77h] BYREF

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000000LL) )
  {
    LOBYTE(v27) = *a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_1803E9B77,
      v5,
      v6,
      (__int64)&v27);
  }
  v28 = 0;
  v21 = *(__m128i *)&off_180380520;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v21.m128i_i8, (__int64)&v28);
  if ( *a2 || IsTestHookEnabled && v28 == 2 )
  {
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(*a1);
    Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint(*a1);
    return Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v27, 1);
  }
  else
  {
    if ( *((_BYTE *)*a1 + 1024) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v8,
                          v9,
                          v10);
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, *a1);
      *((_BYTE *)*a1 + 1024) = 0;
    }
    v12 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v8,
            v9,
            v10);
    v22 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
    v20 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner;
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint((__int64)v12, &v20, &v22, 0, 0xCu);
    if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 0x20000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v13,
        byte_1803E9B4E);
    v23 = 0LL;
    v24 = 0LL;
    v25[0] = off_180377BC8;
    v25[1] = &v23;
    v25[7] = v25;
    v20 = *(__m128i *)&off_1803804F0;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v20, (__int64)v25, 0xF003Fu);
    v14 = (_QWORD *)*((_QWORD *)&v23 + 1);
    for ( i = (_QWORD *)v23; i != v14; i += 4 )
    {
      v16 = i;
      if ( i[3] >= 8uLL )
        v16 = (_QWORD *)*i;
      v21.m128i_i64[0] = (__int64)v16;
      v17 = -1LL;
      do
        ++v17;
      while ( *((_WORD *)v16 + v17) );
      v21.m128i_i64[1] = v17;
      v20 = v21;
      v22 = *(__m128i *)&off_1803804F0;
      v18 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v17, &v22, &v20);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x87,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)v18);
    }
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(*a1);
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v27, 1);
    return (int *)std::vector<std::wstring>::_Tidy(&v23);
  }
}
