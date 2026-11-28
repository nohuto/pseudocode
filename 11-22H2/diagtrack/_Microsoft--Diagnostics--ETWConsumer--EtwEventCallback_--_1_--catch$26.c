/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$26 @ 0x180349150
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x180115D78 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18017A56C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch_26(wil *a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r8d

  v3 = wil::ResultFromCaughtException(a1);
  v4 = v3;
  v5 = 13;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v5 = (v3 != -2147024882) + 10;
  }
  else if ( v3 == -2147024882 )
  {
    v5 = 12;
  }
  Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
    *(_QWORD *)(a2 + 200),
    *(TraceLogging **)(*(_QWORD *)(a2 + 192) + 24LL),
    v5,
    v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 536),
    (void *)0x34F,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v4);
  return 0LL;
}
