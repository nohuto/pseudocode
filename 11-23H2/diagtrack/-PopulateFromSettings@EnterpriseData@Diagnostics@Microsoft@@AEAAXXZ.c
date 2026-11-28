/*
 * XREFs of ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E4494
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E2E20 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E3BD0 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z @ 0x180005A04 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18001EFA0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180020740 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003B1FC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1801BE510 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1801BE510.c)
 *     _lambda_6f2b05af0f904bac37959ec08f8f2f7e_::operator() @ 0x1801E33B4 (_lambda_6f2b05af0f904bac37959ec08f8f2f7e_--operator().c)
 *     ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E3D88 (-PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(
        Microsoft::Diagnostics::EnterpriseData *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int Setting; // r13d
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::SettingsManager *v10; // rax
  int v11; // r14d
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::SettingsManager *v15; // rax
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::SettingsManager *v20; // rax
  unsigned __int8 v21; // al
  int v22; // r15d
  void **v23; // rcx
  int Qword; // eax
  int v25; // eax
  _WORD *v26; // rcx
  _WORD *v27; // rcx
  _WORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // [rsp+48h] [rbp-C0h] BYREF
  int v33; // [rsp+4Ch] [rbp-BCh] BYREF
  int v34; // [rsp+50h] [rbp-B8h] BYREF
  int v35; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-98h] BYREF
  _Mtx_t v40; // [rsp+78h] [rbp-90h]
  _QWORD v41[2]; // [rsp+80h] [rbp-88h] BYREF
  char v42; // [rsp+90h] [rbp-78h]
  __m128i v43; // [rsp+98h] [rbp-70h] BYREF
  __m128i v44; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v45; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v46; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v47; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v48; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v49; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v50; // [rsp+108h] [rbp+0h] BYREF
  __int128 v51; // [rsp+118h] [rbp+10h] BYREF
  __int128 v52; // [rsp+128h] [rbp+20h] BYREF
  int v53[4]; // [rsp+138h] [rbp+30h] BYREF
  int v54[4]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v55; // [rsp+158h] [rbp+50h] BYREF
  __int128 v56; // [rsp+168h] [rbp+60h] BYREF
  __m128i v57; // [rsp+178h] [rbp+70h] BYREF
  __int64 v58; // [rsp+188h] [rbp+80h] BYREF
  __int64 v59; // [rsp+198h] [rbp+90h] BYREF
  __int64 v60; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v61; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v62; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v63; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v64[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v65; // [rsp+1F8h] [rbp+F0h]
  _QWORD v66[2]; // [rsp+208h] [rbp+100h] BYREF
  __m128i v67; // [rsp+218h] [rbp+110h]
  _QWORD v68[2]; // [rsp+228h] [rbp+120h] BYREF
  __m128i si128; // [rsp+238h] [rbp+130h]
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v37 = *((_QWORD *)this + 111);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v57 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_utcIsDpswSetting;
  Setting = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v57);
  v68[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v10 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v7,
          v8,
          v9);
  v43 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_utcWindowsDiagServerUrl;
  v11 = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v10, &v43, v68);
  v66[0] = 0LL;
  v67 = _mm_load_si128((const __m128i *)&_xmm);
  v15 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v12,
          v13,
          v14);
  v44 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_utcWindowsFunServerUrl;
  v16 = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v15, &v44, v66);
  v64[0] = 0LL;
  v65 = _mm_load_si128((const __m128i *)&_xmm);
  v20 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
  v45 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_watsonServerName;
  v21 = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v20, &v45, v64);
  v22 = v21;
  if ( (_BYTE)Setting && (_BYTE)v11 && v21 )
  {
    v40 = (Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776);
    std::_Mutex_base::lock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
    LOBYTE(v32) = 0;
    v41[0] = &v32;
    v41[1] = this;
    v42 = 1;
    if ( *((_QWORD *)this + 111) != v37 )
      _InterlockedExchange64((volatile __int64 *)this + 111, v37);
    v46 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 112, &v63);
    v47 = *(_OWORD *)std::wstring::operator std::wstring_view(v68, &v58);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v47, (__int64 *)&v46) )
      std::wstring::operator=((__int64)this + 896, (__int64)v68);
    v23 = (void **)((char *)this + 960);
    if ( (_BYTE)v16 )
    {
      v48 = *(_OWORD *)std::wstring::operator std::wstring_view(v23, &v59);
      v49 = *(_OWORD *)std::wstring::operator std::wstring_view(v66, &v60);
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v49, (__int64 *)&v48) )
        std::wstring::operator=((__int64)this + 960, (__int64)v66);
    }
    else
    {
      std::wstring::assign(
        v23,
        Microsoft::Diagnostics::EnterpriseData::k_DefaultV20EndpointUrl,
        _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_DefaultV20EndpointUrl, 8).m128i_u64[0]);
    }
    v50 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 124, &v61);
    v51 = *(_OWORD *)std::wstring::operator std::wstring_view(v64, &v62);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v51, (__int64 *)&v50) )
      std::wstring::operator=((__int64)this + 992, (__int64)v64);
    if ( !*((_QWORD *)this + 109) )
    {
      v52 = *(_OWORD *)&off_18037E520;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v52) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        *(_OWORD *)v53 = *(_OWORD *)&off_18037E4D0;
        *(_OWORD *)v54 = *(_OWORD *)&off_18037E4F0;
        Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__int64)v54,
          (__int64)v53,
          *(_QWORD *)&SystemTimeAsFileTime,
          0);
      }
      v39 = 0LL;
      v55 = *(_OWORD *)&off_18037E4D0;
      v56 = *(_OWORD *)&off_18037E4F0;
      Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v56, (__int64)&v55, &v39);
      if ( Qword >= 0 )
      {
        if ( v39 )
          _InterlockedExchange64((volatile __int64 *)this + 109, v39);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x281,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)Qword);
      }
    }
    *((_BYTE *)this + 865) = 1;
    LOBYTE(v32) = 1;
    v25 = Microsoft::Diagnostics::EnterpriseData::PersistSettingsToRegistry(this);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
        (const char *)(unsigned int)v25);
    v42 = 0;
    lambda_6f2b05af0f904bac37959ec08f8f2f7e_::operator()(v41);
    _Mtx_unlock(v40);
  }
  else
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
    *((_BYTE *)this + 865) = 0;
    _InterlockedExchange64((volatile __int64 *)this + 109, 0LL);
    _InterlockedExchange64((volatile __int64 *)this + 111, 1LL);
    v26 = (_WORD *)((char *)this + 896);
    if ( *((_QWORD *)this + 115) >= 8uLL )
      v26 = (_WORD *)*((_QWORD *)this + 112);
    *((_QWORD *)this + 114) = 0LL;
    *v26 = 0;
    v27 = (_WORD *)((char *)this + 960);
    if ( *((_QWORD *)this + 123) >= 8uLL )
      v27 = (_WORD *)*((_QWORD *)this + 120);
    *((_QWORD *)this + 122) = 0LL;
    *v27 = 0;
    v28 = (_WORD *)((char *)this + 992);
    if ( *((_QWORD *)this + 127) >= 8uLL )
      v28 = (_WORD *)*((_QWORD *)this + 124);
    *((_QWORD *)this + 126) = 0LL;
    *v28 = 0;
    _Mtx_unlock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 33554944LL) )
    {
      v33 = v22;
      v34 = v16;
      v35 = v11;
      LODWORD(v36) = Setting;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v29,
        (int)&unk_1803E66AF,
        v30,
        v31,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
}
