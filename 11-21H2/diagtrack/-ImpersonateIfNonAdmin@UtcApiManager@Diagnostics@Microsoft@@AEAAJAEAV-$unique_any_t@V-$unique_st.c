/*
 * XREFs of ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801F870C
 * Callers:
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEB_W1@Z @ 0x1801F1550 (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEB_W1@Z.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801F3230 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800445D0 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B0BCC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F4CE0 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802A017C (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802A090C (-SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ImpersonateIfNonAdmin(__int64 a1, HANDLE *a2)
{
  int RpcImpersonationToken; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::UserManager *UserManager; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::UserManager *v15; // rax
  _QWORD *v16; // rcx
  __int64 UserContextForSid; // rdi
  _CONTEXT *v18; // rbx
  int UserToken; // eax
  __m128i v21; // [rsp+20h] [rbp-40h] BYREF
  void *v22; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v23[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h]
  unsigned __int64 v25; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v22 = 0LL;
  v24 = 0LL;
  v25 = 7LL;
  LOWORD(v23[0]) = 0;
  RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(a1, &v22, v23);
  v4 = RpcImpersonationToken;
  if ( RpcImpersonationToken < 0 )
  {
    v5 = (unsigned int)RpcImpersonationToken;
    v6 = 5991LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v5);
    goto LABEL_21;
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::ApiServer::SoftIsAdminCheck(&v22) )
  {
LABEL_20:
    v4 = 0;
    goto LABEL_21;
  }
  if ( !v24 )
    goto LABEL_13;
  UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v7,
                  v8,
                  v9);
  v11 = v23;
  if ( v25 >= 8 )
    v11 = (_QWORD *)v23[0];
  v21.m128i_i64[0] = (__int64)v11;
  v21.m128i_i64[1] = v24;
  if ( !Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)UserManager, &v21) )
  {
LABEL_13:
    if ( (char *)*a2 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( !ImpersonateLoggedOnUser(*a2) )
      {
        v4 = -2147023550;
        v5 = 2147943746LL;
        v6 = 6012LL;
        goto LABEL_16;
      }
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803FB270,
          byte_1803A103D);
    }
    goto LABEL_20;
  }
  v15 = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v12,
          v13,
          v14);
  v16 = v23;
  if ( v25 >= 8 )
    v16 = (_QWORD *)v23[0];
  v21.m128i_i64[0] = (__int64)v16;
  v21.m128i_i64[1] = v24;
  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(v15, (__int128 *)v21.m128i_i8);
  v18 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v18);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v21, 0x3A980u, 2u, (const char *)v18);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (__int64 *)a2,
    0LL);
  UserToken = UMgrQueryUserToken(UserContextForSid, a2);
  v4 = UserToken;
  if ( UserToken >= 0 )
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v21);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1773,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)UserToken);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v21);
LABEL_21:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v22);
  return v4;
}
