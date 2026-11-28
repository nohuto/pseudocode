/*
 * XREFs of ?UpdateActivePolicyCode@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B4454
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801B1A10 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     wistd::__function::__func__lambda_978d9da89e4c4ea8ca2b182aafd47e81__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1801B2710 (wistd--__function--__func__lambda_978d9da89e4c4ea8ca2b182aafd47e81__void___cdecl(enum_wil--Regis.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180005B04 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18009A130 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180132BE8 (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_180132BE8.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190330 (-NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::UpdateActivePolicyCode(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  int String; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rax
  char *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // [rsp+38h] [rbp-9h] BYREF
  __int64 v15; // [rsp+40h] [rbp-1h] BYREF
  __int128 v16; // [rsp+48h] [rbp+7h] BYREF
  __m128i v17; // [rsp+58h] [rbp+17h] BYREF
  _QWORD v18[3]; // [rsp+68h] [rbp+27h] BYREF
  unsigned __int64 v19; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v18[2] = 0LL;
  v19 = 7LL;
  LOWORD(v18[0]) = 0;
  v17 = *(__m128i *)&off_18033FE40;
  v16 = *(_OWORD *)&off_18033FE70;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v16, &v17, (__int64)v18);
  if ( String < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x263,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)(unsigned int)String);
  if ( std::operator!=<wchar_t>((char *)v18, (_QWORD *)this + 115) )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
    {
      v5 = v18;
      if ( v19 >= 8 )
        v5 = (_QWORD *)v18[0];
      v15 = (__int64)v5;
      v6 = (char *)this + 920;
      if ( *((_QWORD *)this + 118) >= 8uLL )
        v6 = (char *)*((_QWORD *)this + 115);
      v14 = (__int64)v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1803FB270,
        (unsigned __int8 *)dword_18039D051,
        v3,
        v4,
        (const WCHAR **)&v14,
        (const WCHAR **)&v15);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v16,
      (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 840));
    std::wstring::operator=((__int64)this + 920, (__int64)v18);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v16);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A80, 0LL, 0LL) )
    {
      AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v7,
                            v8,
                            v9);
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyPolicyCodeUpdate(AsimovUploadQueue, v11, v12, v13);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
}
