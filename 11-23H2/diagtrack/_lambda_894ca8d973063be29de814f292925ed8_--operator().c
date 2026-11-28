/*
 * XREFs of _lambda_894ca8d973063be29de814f292925ed8_::operator() @ 0x180178BE8
 * Callers:
 *     wil::details::lambda_call__lambda_894ca8d973063be29de814f292925ed8___::_lambda_call__lambda_894ca8d973063be29de814f292925ed8___ @ 0x180178A40 (wil--details--lambda_call__lambda_894ca8d973063be29de814f292925ed8___--_lambda_call__lambda_894c.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18017A2C8 (-StandaloneAgentMain@@YAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void lambda_894ca8d973063be29de814f292925ed8_::operator()()
{
  int v0; // ecx
  int **v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044C298 > 3 && tlgKeywordOn((__int64)&dword_18044C298, 16LL) )
  {
    v3 = **v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v0,
      (int)&unk_1803DFFFB,
      (__int64)v1,
      v2,
      (__int64)&v3);
  }
}
