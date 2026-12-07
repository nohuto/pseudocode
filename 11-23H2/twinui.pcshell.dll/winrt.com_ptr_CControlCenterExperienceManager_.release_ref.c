/*
 * XREFs of ?release_ref@?$com_ptr@VCControlCenterExperienceManager@@@winrt@@AEAAXXZ
 * Callers:
 *     CControlCenterExperienceManager::DismissRequested$_ResumeCoro$1
 *     CControlCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCControlCenterExperienceManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<CControlCenterExperienceManager>::release_ref(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<CControlCenterExperienceManager>::unconditional_release_ref(a1);
  }
  return result;
}
