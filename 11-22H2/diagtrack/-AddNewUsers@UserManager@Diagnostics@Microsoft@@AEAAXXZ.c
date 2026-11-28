/*
 * XREFs of ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AFACC
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800525AC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AEF58 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051698 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051CA0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180052708 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180096130 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800979D0 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800BFA3C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FB3EC (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     IsWTSQueryUserTokenPresent @ 0x18016A85C (IsWTSQueryUserTokenPresent.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801AF540 (--1-$unique_storage@U-$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1-UMgrFreeSessi.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UserManager::AddNewUsers(Microsoft::Diagnostics::UserManager *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int i; // r14d
  unsigned __int32 v6; // esi
  __int64 v7; // r15
  _CONTEXT *v8; // rbx
  int v9; // r12d
  __int64 j; // rcx
  char v11; // bl
  LPWSTR v12; // rcx
  __int64 v13; // rbx
  _QWORD *UserSidForSession; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *k; // rax
  const char *v18; // r9
  int pBytesReturned; // [rsp+20h] [rbp-148h]
  char v20; // [rsp+30h] [rbp-138h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-134h] BYREF
  LPWSTR ppBuffer; // [rsp+38h] [rbp-130h] BYREF
  int v23; // [rsp+40h] [rbp-128h] BYREF
  unsigned __int32 v24; // [rsp+44h] [rbp-124h] BYREF
  DWORD v25; // [rsp+48h] [rbp-120h] BYREF
  unsigned __int32 v26; // [rsp+4Ch] [rbp-11Ch] BYREF
  void *v27; // [rsp+50h] [rbp-118h] BYREF
  __int64 v28; // [rsp+58h] [rbp-110h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-108h] BYREF
  char v30; // [rsp+70h] [rbp-F8h]
  _BYTE v31[24]; // [rsp+78h] [rbp-F0h] BYREF
  __m128i v32; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-C8h] BYREF
  _QWORD v34[4]; // [rsp+B0h] [rbp-B8h] BYREF
  char v35[32]; // [rsp+D0h] [rbp-98h] BYREF
  unsigned __int32 *v36; // [rsp+F0h] [rbp-78h]
  __int64 v37; // [rsp+F8h] [rbp-70h]
  _QWORD *v38; // [rsp+100h] [rbp-68h]
  __int64 v39; // [rsp+108h] [rbp-60h]
  int *v40; // [rsp+110h] [rbp-58h]
  __int64 v41; // [rsp+118h] [rbp-50h]
  char *v42; // [rsp+120h] [rbp-48h]
  __int64 v43; // [rsp+128h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 31);
  if ( !v3 || v3 + 30000 <= TickCount64 )
  {
    *((_QWORD *)this + 31) = TickCount64;
    v21 = 0;
    v28 = 0LL;
    v4 = UMgrEnumerateSessionUsers(&v21, &v28);
    try
    {
      if ( v4 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x75,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)(unsigned int)v4,
          pBytesReturned);
      for ( i = 0; i < v21; ++i )
      {
        v6 = *(_DWORD *)(v28 + 16LL * i + 8);
        v7 = *(_QWORD *)(v28 + 16LL * i);
        v27 = 0LL;
        v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
        RtlCaptureContext(v8);
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v31, 0x3A980u, 2u, (const char *)v8);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &v27,
          0LL);
        v9 = UMgrQueryUserToken(v7, &v27);
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v31);
        for ( j = *((_QWORD *)this + 32); j != *((_QWORD *)this + 33); j += 32LL )
        {
          if ( *(_DWORD *)j == v6 )
          {
            for ( k = *(_QWORD **)(j + 8); k != *(_QWORD **)(j + 16); k += 14 )
            {
              if ( *k == v7 )
              {
                v11 = 1;
                goto LABEL_12;
              }
            }
            break;
          }
        }
        v11 = 0;
LABEL_12:
        if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 2304LL) )
        {
          v20 = v11;
          v23 = v9;
          v29[0] = v7;
          v24 = v6;
          v42 = &v20;
          v43 = 1LL;
          v40 = &v23;
          v41 = 4LL;
          v38 = v29;
          v39 = 8LL;
          v36 = &v24;
          v37 = 4LL;
          tlgWriteTransfer_EventWriteTransfer(
            (__int64)&dword_18044F228,
            (unsigned __int8 *)dword_1803E6584,
            0LL,
            0LL,
            6u,
            (PEVENT_DATA_DESCRIPTOR)v35);
        }
        if ( v9 >= 0 && !v11 )
        {
          Microsoft::Diagnostics::UserManager::AddUser(this, v6, v7);
          ppBuffer = 0LL;
          v25 = 0;
          if ( IsWTSQueryUserTokenPresent() )
          {
            if ( WTSQuerySessionInformationW(0LL, v6, WTSConnectState, &ppBuffer, &v25) )
            {
              v29[1] = &ppBuffer;
              v30 = 1;
              v12 = ppBuffer;
              if ( !*ppBuffer )
              {
                _InterlockedExchange((volatile __int32 *)this + 70, v6);
                v13 = *((_QWORD *)this + 53);
                if ( v13 )
                {
                  UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession((__int64)this, v34, v6);
                  v32 = *(__m128i *)std::wstring::operator std::wstring_view(UserSidForSession, &v33);
                  Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v13, &v32);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
                }
                if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 2048LL) )
                {
                  v26 = v6;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                    (int)&dword_18044F228,
                    (int)&unk_1803E653D,
                    v15,
                    v16,
                    (__int64)&v26);
                }
                v12 = ppBuffer;
              }
              v30 = 0;
              WTSFreeMemory(v12);
            }
          }
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v27);
      }
      wil::details::unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>(&v28);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB4,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v18);
    }
  }
}
