/*
 * XREFs of _lambda_a64b3d21444b6b805da2482eb3024c45_::operator() @ 0x180188804
 * Callers:
 *     wil::details::lambda_call__lambda_a64b3d21444b6b805da2482eb3024c45___::_lambda_call__lambda_a64b3d21444b6b805da2482eb3024c45___ @ 0x1801885DC (wil--details--lambda_call__lambda_a64b3d21444b6b805da2482eb3024c45___--_lambda_call__lambda_a64b.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180189E68 (-StandaloneAgentMain@@YAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void lambda_a64b3d21444b6b805da2482eb3024c45_::operator()()
{
  int **v0; // r8
  __int64 v1; // r9
  int v2; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 16LL) )
  {
    v2 = **v0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_1803FB270,
      (int)&unk_180399DB9,
      (__int64)v0,
      v1,
      (__int64)&v2);
  }
}
