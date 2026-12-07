/*
 * XREFs of ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z
 */

void __fastcall CBamThrottleSettings::s_WindowsSync(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v3; // rbx

  v3 = Context + 22;
  AcquireSRWLockExclusive(Context + 22);
  HIDWORD(Context[36].Ptr) = 0;
  ReleaseSRWLockExclusive(v3);
  CBamThrottleSettings::WindowsSyncAndReport((LPARAM)Context, 1u, 0);
}
