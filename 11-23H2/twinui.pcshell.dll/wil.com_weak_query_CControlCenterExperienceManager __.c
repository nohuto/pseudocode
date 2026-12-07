/*
 * XREFs of ??$com_weak_query@PEAVCControlCenterExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCControlCenterExperienceManager@@@Z
 * Callers:
 *     ?HideExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?OnVisibilityChanged@CControlCenterExperienceManager@@AEAAXXZ
 *     CControlCenterExperienceManager::CreateDisplayMonitorInfoCollectionAsync$_ResumeCoro$1
 *     CControlCenterExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 *     CControlCenterExperienceManager::PrelaunchExperienceAsync$_ResumeCoro$1
 * Callees:
 *     ??$GetWeakReference@VCControlCenterExperienceManager@@@details@wil@@YAJPEAVCControlCenterExperienceManager@@PEAPEAUIWeakReference@@@Z
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::com_weak_query<CControlCenterExperienceManager *>(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rbx
  int Weak; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a2;
  *a1 = 0LL;
  wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset(a1);
  Weak = wil::details::GetWeakReference<CControlCenterExperienceManager>(v3, a1);
  if ( Weak < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1822LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
      (const char *)(unsigned int)Weak,
      1);
  }
  return a1;
}
