/*
 * XREFs of ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x180041140
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180268964 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041324 (-IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180041480 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(
        __int64 a1,
        _QWORD *a2,
        int a3,
        const char *a4)
{
  char IsHomeHubAccount; // al
  const char *v8; // r9
  _QWORD *v9; // rdx
  __int16 v10; // ax
  bool v11; // cf
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  void *v15; // rdx
  __int64 v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  __int64 v19[2]; // [rsp+50h] [rbp-28h] BYREF
  _QWORD *v20; // [rsp+60h] [rbp-18h]
  __int64 v21; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v23; // [rsp+98h] [rbp+20h] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AD0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x64,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  IsHomeHubAccount = Microsoft::Diagnostics::UserManager::IsHomeHubAccount();
  if ( a3 == 2 )
  {
    if ( IsHomeHubAccount )
      goto LABEL_5;
LABEL_19:
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  if ( IsHomeHubAccount || a3 == 4 )
    goto LABEL_19;
LABEL_5:
  if ( !_InterlockedCompareExchange64(&qword_180404A28, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x54,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v8);
  v9 = (_QWORD *)(a1 + 288);
  v19[0] = (__int64)&LocaleName;
  v10 = *(_WORD *)(a1 + 273);
  v11 = *(_QWORD *)(a1 + 312) < 8uLL;
  v12 = *(_QWORD *)(a1 + 304);
  v19[1] = 0LL;
  if ( !v11 )
    v9 = (_QWORD *)*v9;
  v20 = v9;
  v21 = v12;
  Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty((_Mtx_t)(qword_180404A28 + 480), v10, (__int64)v19);
  if ( v17 )
  {
    if ( (unsigned int)dword_1803FB270 <= 5
      || (qword_1803FB280 & 0x101) == 0
      || (qword_1803FB288 & 0x101) != qword_1803FB288 )
    {
      goto LABEL_15;
    }
    v15 = &unk_1803AB694;
  }
  else
  {
    if ( (unsigned int)dword_1803FB270 <= 2
      || (qword_1803FB280 & 0x101) == 0
      || (qword_1803FB288 & 0x101) != qword_1803FB288 )
    {
      goto LABEL_15;
    }
    v15 = &unk_1803AB6D4;
  }
  v23 = a3;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
    (int)&dword_1803FB270,
    (int)v15,
    v13,
    v14,
    (__int64)&v23);
LABEL_15:
  *a2 = v17;
  a2[1] = v18;
  return a2;
}
