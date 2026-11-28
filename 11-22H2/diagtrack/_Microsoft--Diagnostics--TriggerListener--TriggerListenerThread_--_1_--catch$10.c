/*
 * XREFs of _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$10 @ 0x180366BB7
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801798A8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18017A56C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch_10(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v5; // [rsp+20h] [rbp-18h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 48) = v3;
  if ( v3 != -2147023781 )
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 264),
      250LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
      (const char *)v3,
      v5);
  return 0LL;
}
