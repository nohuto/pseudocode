/*
 * XREFs of ?release_ref@?$com_ptr@VCVirtualTouchpadExperienceManager@@@winrt@@AEAAXXZ
 * Callers:
 *     CVirtualTouchpadExperienceManager::DismissRequested$_ResumeCoro$1
 *     CVirtualTouchpadExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCVirtualTouchpadExperienceManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<CVirtualTouchpadExperienceManager>::release_ref(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<CVirtualTouchpadExperienceManager>::unconditional_release_ref(a1);
  }
  return result;
}
