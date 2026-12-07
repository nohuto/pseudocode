/*
 * XREFs of ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 * Callers:
 *     ?AnimationGapTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?GetFrameWindowByViewId@TouchKeyboardExperienceManager@@AEAAJIPEAPEAUHWND__@@@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?OnSizeOrModeChangeStoryboardCompleted@TouchKeyboardExperienceManager@@QEAAXW4AnimationType@@@Z
 *     ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 *     ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     _lambda_31c7893660c14ce258f6c87fb5d11c82_::operator()
 *     _lambda_4b0775d64c2392808fe7dff402e255dc_::operator()
 *     _lambda_5a9ec3bdba9975d084688ff203e80696_::operator()
 *     _lambda_de295fbb3a8b8f22692faabe0885dace_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 * Callees:
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?IsValid@KBViewInfo@@QEBA_NXZ
 */

__int64 __fastcall TouchKeyboardExperienceManager::FindViewInfo(RTL_SRWLOCK *a1, int a2, __int64 *a3)
{
  RTL_SRWLOCK *v3; // rdi
  KBViewInfo **Ptr; // r10
  KBViewInfo **i; // r9
  unsigned int v9; // ebx

  v3 = a1 + 53;
  AcquireSRWLockShared(a1 + 53);
  Ptr = (KBViewInfo **)a1[55].Ptr;
  for ( i = (KBViewInfo **)a1[54].Ptr; i != Ptr && (!KBViewInfo::IsValid(*i) || *((_DWORD *)*i + 26) != a2); i += 2 )
  {
    ;
  }
  if ( i == a1[55].Ptr )
  {
    v9 = -2147023728;
  }
  else
  {
    std::shared_ptr<FlyoutView>::operator=(a3, i);
    v9 = 0;
  }
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  return v9;
}
