/*
 * XREFs of _Init_thread_abort @ 0x1800AABAC
 * Callers:
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x18014FADE (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_18054F7A0);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_18054F7A0);
  WakeAllConditionVariable(&ConditionVariable);
}
