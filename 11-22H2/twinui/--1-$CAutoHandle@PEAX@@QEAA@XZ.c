/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18015AB00
 * Callers:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000C378 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     _CancelPendingComTaskPoolTasks_::_1_::dtor$0 @ 0x1800FA2D3 (_CancelPendingComTaskPoolTasks_--_1_--dtor$0.c)
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$1 @ 0x18017DBDC (__lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator()_--_1_--dtor$1.c)
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x18017E3A8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$0 @ 0x18017E909 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$0.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$0 @ 0x180183443 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$3 @ 0x1802F3F86 (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$1 @ 0x1802F4F9A (_CAppInstanceFolder--_BindToLocalCopy_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$2 @ 0x1802FC895 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$2.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18030A194 (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$4 @ 0x18030A9D3 (_ComponentUIHostedActivationManager--DuplicateVisualHandles_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$0 @ 0x180312DD9 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$0.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$8 @ 0x180326FD8 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$8.c)
 *     _CSplashScreenTimer::_MaxLifetimeTimerFired_::_1_::dtor$0 @ 0x1803C4B3A (_CSplashScreenTimer--_MaxLifetimeTimerFired_--_1_--dtor$0.c)
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804125AC (-GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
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
