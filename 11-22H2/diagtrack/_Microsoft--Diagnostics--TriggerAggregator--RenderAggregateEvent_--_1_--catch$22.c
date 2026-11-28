/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::catch$22 @ 0x18036686A
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ @ 0x180133920 (-GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18017A56C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::catch_22(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *TriggerAggregator; // rax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 424),
    (void *)0x633,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
    (const char *)v3);
  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180459270 + 1, 0LL, 0LL) )
  {
    TriggerAggregator = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v4,
                          v5,
                          v6);
    if ( (unsigned int)(*((_DWORD *)TriggerAggregator + 209) + 1) >= *((_DWORD *)TriggerAggregator + 209) )
      ++*((_DWORD *)TriggerAggregator + 209);
    else
      *((_DWORD *)TriggerAggregator + 209) = -1;
  }
  return 0LL;
}
