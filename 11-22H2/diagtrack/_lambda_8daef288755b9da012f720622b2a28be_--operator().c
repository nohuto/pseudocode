/*
 * XREFs of _lambda_8daef288755b9da012f720622b2a28be_::operator() @ 0x1801201E4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8daef288755b9da012f720622b2a28be__void_::_Do_call @ 0x1801B22E0 (std--_Func_impl_no_alloc__lambda_8daef288755b9da012f720622b2a28be__void_--_Do_call.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180004408 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800515D8 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800525AC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BD4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180155334 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall lambda_8daef288755b9da012f720622b2a28be_::operator()(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdx
  __int64 *v4; // rsi
  __int64 v5; // rax
  __int64 UserContextForSid; // r14
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  const char *v11; // r9
  __int128 v13; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v15; // [rsp+80h] [rbp+30h] BYREF
  int v16; // [rsp+88h] [rbp+38h] BYREF
  __int64 v17; // [rsp+90h] [rbp+40h] BYREF
  void *v18; // [rsp+98h] [rbp+48h] BYREF

  v2 = (_QWORD *)(a1 + 8);
  v3 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 32) >= 8uLL )
    v3 = (_QWORD *)*v2;
  v4 = (__int64 *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)&v13 = v3;
  *((_QWORD *)&v13 + 1) = v5;
  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                        *(Microsoft::Diagnostics::UserManager **)a1,
                        &v13);
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)&v18, UserContextForSid);
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v7 = *v4;
  *(_QWORD *)&v13 = v2;
  *((_QWORD *)&v13 + 1) = v7;
  if ( (int)Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(&v13) < 0
    && (unsigned int)dword_18044F228 > 2
    && tlgKeywordOn((__int64)&dword_18044F228, 2048LL) )
  {
    v15 = v9;
    v17 = UserContextForSid;
    v16 = *(_DWORD *)(a1 + 40);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v8,
      (int)&unk_1803E65DA,
      v9,
      v10,
      (__int64)&v16,
      (__int64)&v17,
      (__int64)&v15);
  }
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v11);
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v18);
}
