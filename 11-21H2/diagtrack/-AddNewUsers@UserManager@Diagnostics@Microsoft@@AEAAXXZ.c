/*
 * XREFs of ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADC1C
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B0BCC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ACFD8 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EEEC0 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800F0078 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800F1DAC (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     IsWTSQueryUserTokenPresent @ 0x18017C57C (IsWTSQueryUserTokenPresent.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801AD5B8 (--1-$unique_storage@U-$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1-UMgrFreeSessi.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall Microsoft::Diagnostics::UserManager::AddNewUsers(Microsoft::Diagnostics::UserManager *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int i; // r14d
  unsigned __int32 v6; // esi
  __int64 v7; // r15
  _CONTEXT *v8; // rbx
  __int64 j; // rax
  _QWORD *k; // rcx
  LPWSTR v11; // rcx
  __int64 v12; // rbx
  _QWORD *UserSidForSession; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int pBytesReturned; // [rsp+20h] [rbp-C8h]
  unsigned int v18; // [rsp+30h] [rbp-B8h] BYREF
  LPWSTR ppBuffer; // [rsp+38h] [rbp-B0h] BYREF
  DWORD v20; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int32 v21; // [rsp+44h] [rbp-A4h] BYREF
  void *v22; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v23[2]; // [rsp+50h] [rbp-98h] BYREF
  __m128i v24; // [rsp+60h] [rbp-88h]
  LPWSTR *p_ppBuffer; // [rsp+70h] [rbp-78h]
  char v26; // [rsp+78h] [rbp-70h]
  _BYTE v27[16]; // [rsp+80h] [rbp-68h] BYREF
  __m128i v28; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v29[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 31);
  if ( !v3 || v3 + 30000 <= TickCount64 )
  {
    *((_QWORD *)this + 31) = TickCount64;
    v18 = 0;
    v23[0] = 0LL;
    v4 = UMgrEnumerateSessionUsers(&v18, v23);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x75,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v4,
        pBytesReturned);
    for ( i = 0; i < v18; ++i )
    {
      v6 = *(_DWORD *)(v23[0] + 16LL * i + 8);
      v7 = *(_QWORD *)(v23[0] + 16LL * i);
      v22 = 0LL;
      v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
      RtlCaptureContext(v8);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v27, 0x3A980u, 2u, (const char *)v8);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)&v22,
        0LL);
      LODWORD(v8) = UMgrQueryUserToken(v7, &v22);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v27);
      if ( (int)v8 >= 0 )
      {
        for ( j = *((_QWORD *)this + 32); j != *((_QWORD *)this + 33); j += 32LL )
        {
          if ( *(_DWORD *)j == v6 )
          {
            for ( k = *(_QWORD **)(j + 8); k != *(_QWORD **)(j + 16); k += 14 )
            {
              if ( *k == v7 )
                goto LABEL_29;
            }
            break;
          }
        }
        Microsoft::Diagnostics::UserManager::AddUser(this, v6, v7);
        ppBuffer = 0LL;
        v20 = 0;
        if ( IsWTSQueryUserTokenPresent() && WTSQuerySessionInformationW(0LL, v6, WTSConnectState, &ppBuffer, &v20) )
        {
          p_ppBuffer = &ppBuffer;
          v26 = 1;
          v11 = ppBuffer;
          if ( !*ppBuffer )
          {
            _InterlockedExchange((volatile __int32 *)this + 70, v6);
            v12 = *((_QWORD *)this + 53);
            if ( v12 )
            {
              UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession((__int64)this, v29, v6);
              v14 = UserSidForSession[2];
              if ( UserSidForSession[3] >= 8uLL )
                UserSidForSession = (_QWORD *)*UserSidForSession;
              v24.m128i_i64[0] = (__int64)UserSidForSession;
              v24.m128i_i64[1] = v14;
              v28 = v24;
              Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v12, &v28);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
            }
            if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 2048LL) )
            {
              v21 = v6;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                (int)&dword_1803FB270,
                (int)&unk_18039CDD3,
                v15,
                v16,
                (__int64)&v21);
            }
            v11 = ppBuffer;
          }
          v26 = 0;
          WTSFreeMemory(v11);
        }
      }
LABEL_29:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v22);
    }
    wil::details::unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>(v23);
  }
}
