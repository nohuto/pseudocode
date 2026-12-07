/*
 * XREFs of ?release_ref@?$com_ptr@VCActionCenterExperienceManager@@@winrt@@AEAAXXZ
 * Callers:
 *     CActionCenterExperienceManager::DismissRequested$_ResumeCoro$1
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCActionCenterExperienceManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<CActionCenterExperienceManager>::release_ref(volatile signed __int64 **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<CActionCenterExperienceManager>::unconditional_release_ref(a1);
  }
  return result;
}
