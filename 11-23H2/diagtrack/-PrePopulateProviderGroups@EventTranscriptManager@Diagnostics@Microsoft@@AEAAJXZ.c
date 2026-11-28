/*
 * XREFs of ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FB948
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162434 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18001925C (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800193D0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18001A004 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1801005EC (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1801C774C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1802F7C98 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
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
  __int64 v34; // rax
  __int64 v35; // rbx
  _QWORD *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rbx
  _QWORD *v39; // rax
  _BYTE v40[16]; // [rsp+30h] [rbp-1F8h] BYREF
  _BYTE v41[240]; // [rsp+40h] [rbp-1E8h] BYREF
  char *v42[4]; // [rsp+130h] [rbp-F8h] BYREF
  _OWORD v43[2]; // [rsp+150h] [rbp-D8h] BYREF
  char *v44[4]; // [rsp+170h] [rbp-B8h] BYREF
  char *v45[4]; // [rsp+190h] [rbp-98h] BYREF
  char *v46[4]; // [rsp+1B0h] [rbp-78h] BYREF
  char *v47[4]; // [rsp+1D0h] [rbp-58h] BYREF
  char *v48[4]; // [rsp+1F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  if ( !*((_QWORD *)this + 284) )
  {
    if ( (unsigned int)dword_18044C298 > 2 )
    {
      v42[0] = "PrePopulateProviderGroups";
      *(_QWORD *)&v43[0] = "m_dbPersistConnection != nullptr";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)this,
        (int)&unk_1803E0486,
        a3,
        a4,
        (const wchar_t **)v43,
        (const wchar_t **)v42);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v6, v5, v7, v8);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( *((_QWORD *)this + 284) )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v40);
    v11 = std::operator<<<std::char_traits<char>>(
            (__int64)v41,
            (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v12 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
            v44,
            (unsigned __int8 *)&s_microsoftTelemetryGroupId,
            0);
    v13 = std::operator<<<char>(v11, v12);
    v14 = std::operator<<<std::char_traits<char>>(v13, (__int64)"');");
    v15 = std::operator<<<std::char_traits<char>>(v14, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v16 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
            v48,
            (unsigned __int8 *)&s_WindowsCoreTelemetryGroupId,
            0);
    v17 = std::operator<<<char>(v15, v16);
    v18 = std::operator<<<std::char_traits<char>>(v17, (__int64)"');");
    v19 = std::operator<<<std::char_traits<char>>(v18, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v20 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v47, s_microsoftWlanTelemetryGroupId, 0);
    v21 = std::operator<<<char>(v19, v20);
    v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)"');");
    v23 = std::operator<<<std::char_traits<char>>(v22, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v24 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v46, s_officeGroupId, 0);
    v25 = std::operator<<<char>(v23, v24);
    v26 = std::operator<<<std::char_traits<char>>(v25, (__int64)"');");
    v27 = std::operator<<<std::char_traits<char>>(v26, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v28 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v45, s_ariaGroupId, 0);
    v29 = std::operator<<<char>(v27, v28);
    v30 = std::operator<<<std::char_traits<char>>(v29, (__int64)"');");
    v31 = std::operator<<<std::char_traits<char>>(v30, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v32 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
            v42,
            (unsigned __int8 *)&s_windowsExtendedDiagnosticDataGroupId,
            0);
    v33 = std::operator<<<char>(v31, v32);
    v34 = std::operator<<<std::char_traits<char>>(v33, (__int64)"');");
    v35 = std::operator<<<std::char_traits<char>>(v34, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
    v36 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v43, (unsigned __int8 *)&GUID_NULL, 0);
    v37 = std::operator<<<char>(v35, v36);
    std::operator<<<std::char_traits<char>>(v37, (__int64)"');");
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v43);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v42);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v45);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v46);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v47);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v48);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v44);
    v38 = *((_QWORD *)this + 284);
    v39 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v40, v44);
    v43[0] = *(_OWORD *)std::string::operator std::string_view(v39, v42);
    Microsoft::Diagnostics::SqlConnection::Exec(v38);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v44);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v40);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9DF,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
