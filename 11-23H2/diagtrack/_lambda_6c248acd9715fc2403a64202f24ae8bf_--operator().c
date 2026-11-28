/*
 * XREFs of _lambda_6c248acd9715fc2403a64202f24ae8bf_::operator() @ 0x180178B90
 * Callers:
 *     wil::details::lambda_call__lambda_6c248acd9715fc2403a64202f24ae8bf___::_lambda_call__lambda_6c248acd9715fc2403a64202f24ae8bf___ @ 0x180178A20 (wil--details--lambda_call__lambda_6c248acd9715fc2403a64202f24ae8bf___--_lambda_call__lambda_6c24.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18017A464 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x18017941C (-MarkDiagTrackInactive@@YAXXZ.c)
 */

void __fastcall lambda_6c248acd9715fc2403a64202f24ae8bf_::operator()(int **a1)
{
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // [rsp+48h] [rbp+10h] BYREF

  MarkDiagTrackInactive();
  if ( (unsigned int)dword_18044C298 > 3 && tlgKeywordOn((__int64)&dword_18044C298, 16LL) )
  {
    v5 = **a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v2,
      (int)&unk_1803E0067,
      v3,
      v4,
      (__int64)&v5);
  }
}
