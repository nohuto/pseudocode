/*
 * XREFs of ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D8F24
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D78C0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D8650 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z @ 0x180006DB8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18002CDD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$assign@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBVsz_wstring_view@@@Z @ 0x1800B18E4 (--$assign@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180140E3C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1801B9E88 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1801B9E88.c)
 *     _lambda_dc3838018e04fce4fd8578a32e564899_::operator() @ 0x1801D7EF0 (_lambda_dc3838018e04fce4fd8578a32e564899_--operator().c)
 *     ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D8810 (-PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ.c)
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
  __int64 v23; // rcx
  char *v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rcx
  char *v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rcx
  char *v30; // rax
  _QWORD *v31; // rax
  int Qword; // eax
  int v33; // eax
  _WORD *v34; // rcx
  _WORD *v35; // rcx
  _WORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // [rsp+48h] [rbp-C0h] BYREF
  int v41; // [rsp+4Ch] [rbp-BCh] BYREF
  int v42; // [rsp+50h] [rbp-B8h] BYREF
  int v43; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v44; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+70h] [rbp-98h] BYREF
  _Mtx_t v48; // [rsp+78h] [rbp-90h]
  _QWORD v49[2]; // [rsp+80h] [rbp-88h] BYREF
  char v50; // [rsp+90h] [rbp-78h]
  __int128 v51; // [rsp+98h] [rbp-70h]
  __int128 v52; // [rsp+A8h] [rbp-60h]
  __int128 v53; // [rsp+B8h] [rbp-50h]
  __int128 v54; // [rsp+C8h] [rbp-40h]
  __int128 v55; // [rsp+D8h] [rbp-30h]
  __int128 v56; // [rsp+E8h] [rbp-20h]
  __m128i v57; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v58; // [rsp+108h] [rbp+0h] BYREF
  __m128i v59; // [rsp+118h] [rbp+10h] BYREF
  __int128 v60; // [rsp+128h] [rbp+20h] BYREF
  __int128 v61; // [rsp+138h] [rbp+30h] BYREF
  __int128 v62; // [rsp+148h] [rbp+40h] BYREF
  __int128 v63; // [rsp+158h] [rbp+50h] BYREF
  __int128 v64; // [rsp+168h] [rbp+60h] BYREF
  __int128 v65; // [rsp+178h] [rbp+70h] BYREF
  __int128 v66; // [rsp+188h] [rbp+80h] BYREF
  int v67[4]; // [rsp+198h] [rbp+90h] BYREF
  int v68[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i v69; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v70; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i v71; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v72[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v73; // [rsp+1F8h] [rbp+F0h]
  unsigned __int64 v74; // [rsp+200h] [rbp+F8h]
  _QWORD v75[2]; // [rsp+208h] [rbp+100h] BYREF
  __int64 v76; // [rsp+218h] [rbp+110h]
  unsigned __int64 v77; // [rsp+220h] [rbp+118h]
  _QWORD v78[2]; // [rsp+228h] [rbp+120h] BYREF
  __int64 v79; // [rsp+238h] [rbp+130h]
  unsigned __int64 v80; // [rsp+240h] [rbp+138h]
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v45 = *((_QWORD *)this + 111);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v71 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_utcIsDpswSetting;
  Setting = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v71);
  v79 = 0LL;
  v80 = 7LL;
  LOWORD(v78[0]) = 0;
  v10 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v7,
          v8,
          v9);
  v57 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_utcWindowsDiagServerUrl;
  v11 = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v10, &v57, v78);
  v76 = 0LL;
  v77 = 7LL;
  LOWORD(v75[0]) = 0;
  v15 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v12,
          v13,
          v14);
  v58 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_utcWindowsFunServerUrl;
  v16 = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v15, &v58, v75);
  v73 = 0LL;
  v74 = 7LL;
  LOWORD(v72[0]) = 0;
  v20 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
  v59 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_watsonServerName;
  v21 = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v20, &v59, v72);
  v22 = v21;
  if ( (_BYTE)Setting && (_BYTE)v11 && v21 )
  {
    v48 = (Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776);
    std::_Mutex_base::lock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
    LOBYTE(v40) = 0;
    v49[0] = &v40;
    v49[1] = this;
    v50 = 1;
    if ( *((_QWORD *)this + 111) != v45 )
      _InterlockedExchange64((volatile __int64 *)this + 111, v45);
    v23 = *((_QWORD *)this + 114);
    v24 = (char *)this + 896;
    if ( *((_QWORD *)this + 115) >= 8uLL )
      v24 = (char *)*((_QWORD *)this + 112);
    *(_QWORD *)&v51 = v24;
    *((_QWORD *)&v51 + 1) = v23;
    v25 = v78;
    if ( v80 >= 8 )
      v25 = (_QWORD *)v78[0];
    *(_QWORD *)&v52 = v25;
    *((_QWORD *)&v52 + 1) = v79;
    v60 = v51;
    v61 = v52;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v61, (__int64 *)&v60) )
      std::wstring::operator=((__int64)this + 896, (__int64)v78);
    if ( (_BYTE)v16 )
    {
      v26 = *((_QWORD *)this + 122);
      v27 = (char *)this + 960;
      if ( *((_QWORD *)this + 123) >= 8uLL )
        v27 = (char *)*((_QWORD *)this + 120);
      *(_QWORD *)&v53 = v27;
      *((_QWORD *)&v53 + 1) = v26;
      v28 = v75;
      if ( v77 >= 8 )
        v28 = (_QWORD *)v75[0];
      *(_QWORD *)&v54 = v28;
      *((_QWORD *)&v54 + 1) = v76;
      v62 = v53;
      v63 = v54;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v63, (__int64 *)&v62) )
        std::wstring::operator=((__int64)this + 960, (__int64)v75);
    }
    else
    {
      std::wstring::assign<sz_wstring_view,0>(
        (char **)this + 120,
        (__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_DefaultV20EndpointUrl);
    }
    v29 = *((_QWORD *)this + 126);
    v30 = (char *)this + 992;
    if ( *((_QWORD *)this + 127) >= 8uLL )
      v30 = (char *)*((_QWORD *)this + 124);
    *(_QWORD *)&v55 = v30;
    *((_QWORD *)&v55 + 1) = v29;
    v31 = v72;
    if ( v74 >= 8 )
      v31 = (_QWORD *)v72[0];
    *(_QWORD *)&v56 = v31;
    *((_QWORD *)&v56 + 1) = v73;
    v64 = v55;
    v65 = v56;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v65, (__int64 *)&v64) )
      std::wstring::operator=((__int64)this + 992, (__int64)v72);
    if ( !*((_QWORD *)this + 109) )
    {
      v66 = *(_OWORD *)&off_1803408F0;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v66) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        *(_OWORD *)v67 = *(_OWORD *)&off_1803408A0;
        *(_OWORD *)v68 = *(_OWORD *)&off_1803408C0;
        Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__int64)v68,
          (__m128i *)v67,
          *(_QWORD *)&SystemTimeAsFileTime,
          0);
      }
      v47 = 0LL;
      v69 = *(__m128i *)&off_1803408A0;
      v70 = *(_OWORD *)&off_1803408C0;
      Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v70, &v69, &v47);
      if ( Qword >= 0 )
      {
        if ( v47 )
          _InterlockedExchange64((volatile __int64 *)this + 109, v47);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x283,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)Qword);
      }
    }
    *((_BYTE *)this + 865) = 1;
    LOBYTE(v40) = 1;
    v33 = Microsoft::Diagnostics::EnterpriseData::PersistSettingsToRegistry(this);
    if ( v33 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
        (const char *)(unsigned int)v33);
    v50 = 0;
    lambda_dc3838018e04fce4fd8578a32e564899_::operator()(v49);
    _Mtx_unlock(v48);
  }
  else
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
    *((_BYTE *)this + 865) = 0;
    _InterlockedExchange64((volatile __int64 *)this + 109, 0LL);
    _InterlockedExchange64((volatile __int64 *)this + 111, 1LL);
    v34 = (_WORD *)((char *)this + 896);
    if ( *((_QWORD *)this + 115) >= 8uLL )
      v34 = (_WORD *)*((_QWORD *)this + 112);
    *((_QWORD *)this + 114) = 0LL;
    *v34 = 0;
    v35 = (_WORD *)((char *)this + 960);
    if ( *((_QWORD *)this + 123) >= 8uLL )
      v35 = (_WORD *)*((_QWORD *)this + 120);
    *((_QWORD *)this + 122) = 0LL;
    *v35 = 0;
    v36 = (_WORD *)((char *)this + 992);
    if ( *((_QWORD *)this + 127) >= 8uLL )
      v36 = (_WORD *)*((_QWORD *)this + 124);
    *((_QWORD *)this + 126) = 0LL;
    *v36 = 0;
    _Mtx_unlock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 33554944LL) )
    {
      v41 = v22;
      v42 = v16;
      v43 = v11;
      LODWORD(v44) = Setting;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v37,
        byte_18039FE23,
        v38,
        v39,
        (__int64)&v44,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v41);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v75);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v78);
}
