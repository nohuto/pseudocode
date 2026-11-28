/*
 * XREFs of _lambda_8daef288755b9da012f720622b2a28be_::operator() @ 0x180053B64
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8daef288755b9da012f720622b2a28be__void_::_Do_call @ 0x1801B0130 (std--_Func_impl_no_alloc__lambda_8daef288755b9da012f720622b2a28be__void_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x1800058FC (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053C78 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B0BCC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800D9B58 (--0ImpersonationScope@@QEAA@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_8daef288755b9da012f720622b2a28be_::operator()(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rax
  unsigned __int64 UserContextForSid; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const char *v10; // r9
  _QWORD *v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  int v15; // [rsp+80h] [rbp+28h] BYREF
  int v16; // [rsp+88h] [rbp+30h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp+38h] BYREF
  char v18; // [rsp+98h] [rbp+40h] BYREF

  v2 = (_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = v2;
  if ( v2[3] >= 8uLL )
    v4 = (_QWORD *)*v2;
  v12 = v4;
  v13 = v3;
  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(*(Microsoft::Diagnostics::UserManager **)a1);
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)&v18, UserContextForSid);
  v6 = v2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v12 = v2;
  v13 = v6;
  if ( (int)Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(&v12) < 0
    && (unsigned int)dword_1803FB270 > 2
    && tlgKeywordOn((__int64)&dword_1803FB270, 2048LL) )
  {
    v15 = v8;
    v17 = UserContextForSid;
    v16 = *(_DWORD *)(a1 + 40);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v7,
      byte_18039CE1A,
      v8,
      v9,
      (__int64)&v16,
      (__int64)&v17,
      (__int64)&v15);
  }
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (int)"onecore\\Base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v10);
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v18);
}
