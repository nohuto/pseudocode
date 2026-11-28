/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$29 @ 0x180363926
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18016787C (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180179DFC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch_29(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v6; // [rsp+20h] [rbp-38h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 104) = v3;
  if ( v3 != -2147023781
    && !Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(*(Microsoft::Diagnostics::ETWConsumer **)(a2 + 120)) )
  {
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 10024),
      385LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v3,
      v6);
  }
  return 0LL;
}
