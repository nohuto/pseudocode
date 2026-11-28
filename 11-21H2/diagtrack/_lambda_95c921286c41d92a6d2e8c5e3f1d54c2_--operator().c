/*
 * XREFs of _lambda_95c921286c41d92a6d2e8c5e3f1d54c2_::operator() @ 0x1801887A4
 * Callers:
 *     wil::details::lambda_call__lambda_95c921286c41d92a6d2e8c5e3f1d54c2___::_lambda_call__lambda_95c921286c41d92a6d2e8c5e3f1d54c2___ @ 0x1801885BC (wil--details--lambda_call__lambda_95c921286c41d92a6d2e8c5e3f1d54c2___--_lambda_call__lambda_95c9.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180189FFC (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180189008 (-MarkDiagTrackInactive@@YAXXZ.c)
 */

void __fastcall lambda_95c921286c41d92a6d2e8c5e3f1d54c2_::operator()(int **a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // [rsp+48h] [rbp+10h] BYREF

  MarkDiagTrackInactive();
  if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 16LL) )
  {
    v4 = **a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_1803FB270,
      (int)&unk_180399DF5,
      v2,
      v3,
      (__int64)&v4);
  }
}
