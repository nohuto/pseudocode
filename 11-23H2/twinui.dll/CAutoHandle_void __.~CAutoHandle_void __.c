/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$1
 *     _CancelPendingComTaskPoolTasks_::_1_::dtor$0
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$1
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$3
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$2
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$0
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$0
 *     _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$4
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$8
 *     _CSplashScreenTimer::_MaxLifetimeTimerFired_::_1_::dtor$0
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$0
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
  {
    return CloseHandle(v1);
  }
  return result;
}
