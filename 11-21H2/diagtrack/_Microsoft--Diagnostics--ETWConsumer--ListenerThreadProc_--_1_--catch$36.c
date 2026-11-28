/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$36 @ 0x1803275BE
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800252D0 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801899C8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch_36(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v6; // [rsp+20h] [rbp-38h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 104) = v3;
  if ( v3 != -2147023781
    && !Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(*(Microsoft::Diagnostics::ETWConsumer **)(a2 + 120)) )
  {
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 9960),
      (void *)0x18A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v3,
      v6);
  }
  return 0LL;
}
