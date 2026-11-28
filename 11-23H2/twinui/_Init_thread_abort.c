/*
 * XREFs of _Init_thread_abort @ 0x18009C560
 * Callers:
 *     _GetGalleryPidl_::_1_::dtor$0 @ 0x1800C14A1 (_GetGalleryPidl_--_1_--dtor$0.c)
 *     _IsGamingOverlayExperienceManagerEnabled_::_1_::dtor$0 @ 0x1800F7E18 (_IsGamingOverlayExperienceManagerEnabled_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x1801810B1 (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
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
