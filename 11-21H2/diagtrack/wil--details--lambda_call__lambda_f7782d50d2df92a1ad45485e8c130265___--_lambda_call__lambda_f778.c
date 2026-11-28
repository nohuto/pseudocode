/*
 * XREFs of wil::details::lambda_call__lambda_f7782d50d2df92a1ad45485e8c130265___::_lambda_call__lambda_f7782d50d2df92a1ad45485e8c130265___ @ 0x18026DCDC
 * Callers:
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::dtor$2 @ 0x180327A35 (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--dtor$2.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B43B8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

void __fastcall wil::details::lambda_call__lambda_f7782d50d2df92a1ad45485e8c130265___::_lambda_call__lambda_f7782d50d2df92a1ad45485e8c130265___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 **SystemStateManager; // rax
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    SystemStateManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                       a2,
                                       a3,
                                       a4);
    v5 = *(__m128i *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(SystemStateManager, &v5);
  }
}
