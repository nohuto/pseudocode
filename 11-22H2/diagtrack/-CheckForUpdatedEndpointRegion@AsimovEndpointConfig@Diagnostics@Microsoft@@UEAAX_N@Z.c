/*
 * XREFs of ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18012EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x180002CD0 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002B600 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002B700 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800E2AC8 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800E777C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_1800E777C.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180306E60 (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedEndpointRegion(
        Microsoft::Diagnostics::AsimovEndpointConfig *this,
        char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  char v8; // di
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v13[15]; // [rsp+39h] [rbp-68h] BYREF
  __int128 v14; // [rsp+48h] [rbp-59h] BYREF
  __int128 v15; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v17; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v18[4]; // [rsp+88h] [rbp-19h] BYREF
  _OWORD v19[2]; // [rsp+A8h] [rbp+7h] BYREF
  _OWORD v20[2]; // [rsp+C8h] [rbp+27h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v16,
    (Microsoft::Diagnostics::AsimovEndpointConfig *)((char *)this + 8));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 360, v19);
  std::wstring::wstring(v18, (__int64)this + 128);
  EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v4,
                     v5,
                     v6);
  v8 = *((_QWORD *)Microsoft::Diagnostics::EnterpriseData::GetCommercialId((__int64)EnterpriseData, v20) + 2) != 0LL;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  if ( v8 != *((_BYTE *)this + 161) )
  {
    *((_BYTE *)this + 161) = v8;
    *((_BYTE *)this + 160) = 0;
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 4256LL) )
    {
      v12 = v8;
      v13[0] = v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v9,
        (int)&unk_1803FCDFA,
        v10,
        v11,
        (__int64)v13,
        (__int64)&v12);
    }
  }
  if ( std::operator!=<wchar_t>((char *)v19, v18) || a2 )
  {
    v14 = *(_OWORD *)std::wstring::operator std::wstring_view(v19, &v17);
    v15 = *(_OWORD *)std::wstring::operator std::wstring_view(v18, v20);
    Microsoft::Diagnostics::AsimovEndpointConfig::SetRegionHelper(this, &v15, &v14);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
}
