/*
 * XREFs of ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180322DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051698 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051CA0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800525AC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800526C8 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180052708 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18019B778 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022FFA4 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StartImpersonationActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  bool v7; // bl
  Microsoft::Diagnostics::ScenarioInst *v8; // r9
  __int64 v9; // r9
  __m128i *v10; // rax
  const char *v11; // r9
  __m128i v12; // xmm6
  __int64 v13; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  Microsoft::Diagnostics::UserManager *UserManager; // rax
  __int64 UserContextForSid; // rdi
  _CONTEXT *v19; // rbx
  int UserToken; // eax
  unsigned int v21; // ebx
  const char *v22; // r9
  unsigned int LastError; // ebx
  unsigned int v24; // ebx
  HANDLE hToken[2]; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v26[4]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v27; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v28[16]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v29[4]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v7 = *(_BYTE *)(a1 + 16) != 0;
  *(_OWORD *)v26 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 160), &v27);
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(v8, (__int64)v29, (__m128i *)v26);
  if ( v29[2] )
  {
    v10 = (__m128i *)std::wstring::operator std::wstring_view(v29, v26);
  }
  else
  {
    LOBYTE(v9) = v7;
    v10 = (__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, __int64))(*(_QWORD *)a4 + 8LL))(
                       a4,
                       v28,
                       a1 + 128,
                       v9);
  }
  v12 = *v10;
  v13 = _mm_srli_si128(*v10, 8).m128i_u64[0];
  if ( v13 )
  {
    v15 = 4LL;
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 4LL) )
    {
      *(_QWORD *)v26 = v12.m128i_i64[0];
      LOWORD(v13) = 2 * v13;
      LOWORD(v26[2]) = v13;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v16,
        (int)&unk_1803FD856,
        v13,
        (__int64)v11,
        (__int64 *)v26);
    }
    hToken[0] = 0LL;
    UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v15,
                    v13,
                    v11);
    *(__m128i *)v26 = v12;
    UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(UserManager, (__int128 *)v26);
    v19 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
    RtlCaptureContext(v19);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v26, 0x3A980u, 2u, (const char *)v19);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      hToken,
      0LL);
    UserToken = UMgrQueryUserToken(UserContextForSid, hToken);
    v21 = UserToken;
    if ( UserToken >= 0 )
    {
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v26);
      if ( (unsigned __int64)hToken[0] - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        v24 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x43,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                (const char *)0x558);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hToken);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
        return v24;
      }
      else if ( ImpersonateLoggedOnUser(hToken[0]) )
      {
        *(__m128i *)v26 = v12;
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
          (void **)(a3 + 224),
          hToken);
        std::wstring::assign<std::wstring_view,0>((void **)(a3 + 232), (__m128i *)v26);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hToken);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
        return 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3F,
                      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                      v22);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hToken);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
        return LastError;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
        (const char *)(unsigned int)UserToken);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v26);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hToken);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      return v21;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
      (const char *)0x8000FFFFLL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    return 2147549183LL;
  }
}
