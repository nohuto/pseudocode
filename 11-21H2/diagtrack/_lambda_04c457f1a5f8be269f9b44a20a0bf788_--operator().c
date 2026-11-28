/*
 * XREFs of _lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator() @ 0x180208C54
 * Callers:
 *     wil::details::lambda_call__lambda_04c457f1a5f8be269f9b44a20a0bf788___::_lambda_call__lambda_04c457f1a5f8be269f9b44a20a0bf788___ @ 0x180208B8C (wil--details--lambda_call__lambda_04c457f1a5f8be269f9b44a20a0bf788___--_lambda_call__lambda_04c4.c)
 *     ?ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1802095F0 (-ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ?UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020A7C4 (-UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_strin.c)
 */

__int64 __fastcall lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator()(_QWORD *a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  const WCHAR *v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  const WCHAR *v10; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
  {
    v4 = (const WCHAR *)(*(_QWORD *)*a1 + 8LL);
    if ( *(_QWORD *)(*(_QWORD *)*a1 + 32LL) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    v10 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (__int64)&dword_1803FB270,
      byte_1803A3179,
      v2,
      v3,
      &v10);
  }
  v5 = (_QWORD *)a1[2];
  v6 = v5[2];
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v9[1] = v6;
  v7 = a1[1];
  v9[0] = v5;
  return Microsoft::Diagnostics::AgentWatsonCrashManager::UnregisterWatsonCrashRequest(v7, v9);
}
