/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18012C6F0
 * Callers:
 *     _CancelPendingComTaskPoolTasks_::_1_::dtor$0 @ 0x1800DD6EF (_CancelPendingComTaskPoolTasks_--_1_--dtor$0.c)
 *     __lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator()_::_1_::dtor$1 @ 0x18014BA27 (__lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator()_--_1_--dtor$1.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$0 @ 0x18014CB5E (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$0.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$0 @ 0x180151BB3 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$0 @ 0x180193A7B (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$3 @ 0x1802FD9A9 (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$1 @ 0x1802FE963 (_CAppInstanceFolder--_BindToLocalCopy_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$2 @ 0x180305F25 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$2.c)
 *     _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$4 @ 0x180313563 (_ComponentUIHostedActivationManager--DuplicateVisualHandles_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$0 @ 0x18031B969 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$0.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$8 @ 0x18032F85A (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$8.c)
 *     _CSplashScreenTimer::_MaxLifetimeTimerFired_::_1_::dtor$0 @ 0x1803C7562 (_CSplashScreenTimer--_MaxLifetimeTimerFired_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
