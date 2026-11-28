/*
 * XREFs of _lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator() @ 0x180211E2C
 * Callers:
 *     wil::details::lambda_call__lambda_04c457f1a5f8be269f9b44a20a0bf788___::_lambda_call__lambda_04c457f1a5f8be269f9b44a20a0bf788___ @ 0x180211D10 (wil--details--lambda_call__lambda_04c457f1a5f8be269f9b44a20a0bf788___--_lambda_call__lambda_04c4.c)
 *     ?ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18021289C (-ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180213974 (-UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_strin.c)
 */

__int64 __fastcall lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  const WCHAR *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-18h] BYREF
  const WCHAR *v11; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x8000LL) )
  {
    v5 = (const WCHAR *)(**(_QWORD **)a1 + 8LL);
    if ( *(_QWORD *)(**(_QWORD **)a1 + 32LL) >= 8uLL )
      v5 = *(const WCHAR **)v5;
    v11 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v2,
      byte_1803E9E19,
      v3,
      v4,
      &v11);
  }
  v6 = std::wstring::operator std::wstring_view(*(_QWORD **)(a1 + 16), v10);
  v7 = *(_QWORD *)(a1 + 8);
  v9 = *(_OWORD *)v6;
  return Microsoft::Diagnostics::AgentWatsonCrashManager::UnregisterWatsonCrashRequest(v7, &v9);
}
