/*
 * XREFs of ?release_ref@?$com_ptr@VCJumpViewExperienceManager@@@winrt@@AEAAXXZ
 * Callers:
 *     CJumpViewExperienceManager::DismissRequested$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCJumpViewExperienceManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<CJumpViewExperienceManager>::release_ref(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<CJumpViewExperienceManager>::unconditional_release_ref(a1);
  }
  return result;
}
