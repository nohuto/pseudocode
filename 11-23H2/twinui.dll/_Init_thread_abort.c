/*
 * XREFs of _Init_thread_abort
 * Callers:
 *     _GetGalleryPidl_::_1_::dtor$0
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1
 *     _IsGamingOverlayExperienceManagerEnabled_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_18054A720);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_18054A720);
  WakeAllConditionVariable(&ConditionVariable);
}
