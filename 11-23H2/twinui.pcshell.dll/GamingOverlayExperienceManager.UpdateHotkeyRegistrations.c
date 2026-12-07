/*
 * XREFs of ?UpdateHotkeyRegistrations@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?RegisterGameDvrRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_97bd317dfbb19e24b4bfc3738a3f0e1d___::Run
 * Callees:
 *     CreationThreadDispatcher::RunAsync__lambda_21a77d8432acb5502686125a77e03100___
 */

__int64 __fastcall GamingOverlayExperienceManager::UpdateHotkeyRegistrations(volatile int **this)
{
  if ( this[102] )
  {
    CreationThreadDispatcher::RunAsync__lambda_21a77d8432acb5502686125a77e03100___(this[102], (volatile int *)this);
  }
  return 0LL;
}
