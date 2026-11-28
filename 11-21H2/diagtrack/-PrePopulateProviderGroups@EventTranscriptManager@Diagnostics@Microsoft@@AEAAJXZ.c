/*
 * XREFs of ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BCEF8
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801745B8 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006FB48 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18006FBA0 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180071110 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180144CB4 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1801C107C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1802B9558 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  Microsoft::Diagnostics::LifetimeManager *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  _QWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  _QWORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  _QWORD *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rbx
  _QWORD *v32; // rax
  __int64 v33; // rax
  __int64 *v34; // rbx
  __int128 v35; // rax
  const wchar_t *v36; // [rsp+30h] [rbp-1E8h] BYREF
  _QWORD v37[2]; // [rsp+40h] [rbp-1D8h] BYREF
  _BYTE v38[240]; // [rsp+50h] [rbp-1C8h] BYREF
  _OWORD v39[2]; // [rsp+140h] [rbp-D8h] BYREF
  char *v40[4]; // [rsp+160h] [rbp-B8h] BYREF
  char *v41[4]; // [rsp+180h] [rbp-98h] BYREF
  char *v42[4]; // [rsp+1A0h] [rbp-78h] BYREF
  char *v43[4]; // [rsp+1C0h] [rbp-58h] BYREF
  char *v44[4]; // [rsp+1E0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  if ( !*((_QWORD *)this + 270) )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v36 = (const wchar_t *)"PrePopulateProviderGroups";
      *(_QWORD *)&v39[0] = "m_dbPersistConnection != nullptr";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)this,
        (unsigned __int8 *)&unk_18039A1E5,
        a3,
        a4,
        (const wchar_t **)v39,
        &v36);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v6, v5, v7, v8);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( *((_QWORD *)this + 270) )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v37);
    v11 = std::operator<<<std::char_traits<char>>(
            (__int64)v38,
            (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v12 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v40, s_microsoftTelemetryGroupId, 0);
    v13 = std::operator<<<char>(v11, v12);
    v14 = std::operator<<<std::char_traits<char>>(v13, (__int64)"');");
    v15 = std::operator<<<std::char_traits<char>>(v14, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v16 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
            v44,
            (unsigned __int8 *)&s_WindowsCoreTelemetryGroupId,
            0);
    v17 = std::operator<<<char>(v15, v16);
    v18 = std::operator<<<std::char_traits<char>>(v17, (__int64)"');");
    v19 = std::operator<<<std::char_traits<char>>(v18, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v20 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v43, s_microsoftWlanTelemetryGroupId, 0);
    v21 = std::operator<<<char>(v19, v20);
    v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)"');");
    v23 = std::operator<<<std::char_traits<char>>(v22, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v24 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v42, s_officeGroupId, 0);
    v25 = std::operator<<<char>(v23, v24);
    v26 = std::operator<<<std::char_traits<char>>(v25, (__int64)"');");
    v27 = std::operator<<<std::char_traits<char>>(v26, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v28 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v41, s_ariaGroupId, 0);
    v29 = std::operator<<<char>(v27, v28);
    v30 = std::operator<<<std::char_traits<char>>(v29, (__int64)"');");
    v31 = std::operator<<<std::char_traits<char>>(v30, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v32 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v39, (unsigned __int8 *)&GUID_NULL, 0);
    v33 = std::operator<<<char>(v31, v32);
    std::operator<<<std::char_traits<char>>(v33, (__int64)"');");
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v39);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v41);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v42);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v43);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v44);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v40);
    v34 = (__int64 *)*((_QWORD *)this + 270);
    *(_QWORD *)&v35 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                        (__int64)v37,
                        (__int64)v40);
    *((_QWORD *)&v35 + 1) = *(_QWORD *)(v35 + 16);
    if ( *(_QWORD *)(v35 + 24) >= 0x10uLL )
      *(_QWORD *)&v35 = *(_QWORD *)v35;
    v39[0] = v35;
    Microsoft::Diagnostics::SqlConnection::Exec(v34, (__int64 *)v39);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v40);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v37);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x91F,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
