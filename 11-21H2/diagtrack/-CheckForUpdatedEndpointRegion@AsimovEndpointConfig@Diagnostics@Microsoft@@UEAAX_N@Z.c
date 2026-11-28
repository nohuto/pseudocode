/*
 * XREFs of ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1802C5DB0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800041C4 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18003E904 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18003EA00 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x18012E824 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180132BE8 (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_180132BE8.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802C6390 (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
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
  __int128 *v12; // rax
  _QWORD *v13; // rax
  char v14; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v15[15]; // [rsp+39h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v17[16]; // [rsp+58h] [rbp-29h] BYREF
  _OWORD v18[2]; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v19[4]; // [rsp+88h] [rbp+7h] BYREF
  __int128 v20; // [rsp+A8h] [rbp+27h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+37h]
  unsigned __int64 v22; // [rsp+C0h] [rbp+3Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v17,
    (Microsoft::Diagnostics::AsimovEndpointConfig *)((char *)this + 8));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 360, &v20);
  std::wstring::wstring(v19, (__int64)this + 128);
  EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v4,
                     v5,
                     v6);
  v8 = *((_QWORD *)Microsoft::Diagnostics::EnterpriseData::GetCommercialId((__int64)EnterpriseData, v18) + 2) != 0LL;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  if ( v8 != *((_BYTE *)this + 161) )
  {
    *((_BYTE *)this + 161) = v8;
    *((_BYTE *)this + 160) = 0;
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 4256LL) )
    {
      v14 = v8;
      v15[0] = v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v9,
        byte_1803AF9FB,
        v10,
        v11,
        (__int64)v15,
        (__int64)&v14);
    }
  }
  if ( std::operator!=<wchar_t>((char *)&v20, v19) || a2 )
  {
    v12 = &v20;
    if ( v22 >= 8 )
      v12 = (__int128 *)v20;
    v16[0] = v12;
    v16[1] = v21;
    v13 = v19;
    if ( v19[3] >= 8uLL )
      v13 = (_QWORD *)v19[0];
    *(_QWORD *)&v18[0] = v13;
    *((_QWORD *)&v18[0] + 1) = v19[2];
    Microsoft::Diagnostics::AsimovEndpointConfig::SetRegionHelper(this, v18, v16);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v20);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
}
