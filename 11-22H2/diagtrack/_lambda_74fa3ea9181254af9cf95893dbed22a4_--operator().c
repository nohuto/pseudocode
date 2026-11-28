/*
 * XREFs of _lambda_74fa3ea9181254af9cf95893dbed22a4_::operator() @ 0x1801F6E78
 * Callers:
 *     wil::details::lambda_call__lambda_74fa3ea9181254af9cf95893dbed22a4___::_lambda_call__lambda_74fa3ea9181254af9cf95893dbed22a4___ @ 0x1801F5D90 (wil--details--lambda_call__lambda_74fa3ea9181254af9cf95893dbed22a4___--_lambda_call__lambda_74fa.c)
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x180203EC0 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180007070 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

void lambda_74fa3ea9181254af9cf95893dbed22a4_::operator()()
{
  int v0; // ecx
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+48h] [rbp+10h] BYREF
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000LL) )
  {
    v3 = ***(_DWORD ***)(v1 + 8);
    v4 = *(_QWORD *)v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v0,
      (int)&unk_1803EC058,
      v1,
      v2,
      &v4,
      (__int64)&v3);
  }
}
