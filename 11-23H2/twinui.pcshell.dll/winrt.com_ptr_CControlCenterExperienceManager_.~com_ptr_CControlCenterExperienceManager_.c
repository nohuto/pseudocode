/*
 * XREFs of ??1?$com_ptr@VCControlCenterExperienceManager@@@winrt@@QEAA@XZ
 * Callers:
 *     _CControlCenterExperienceManager::DismissRequested$_ResumeCoro$1_::_1_::dtor$1
 *     _CControlCenterExperienceManager::ShowRequested$_ResumeCoro$1_::_1_::dtor$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCControlCenterExperienceManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<CControlCenterExperienceManager>::~com_ptr<CControlCenterExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<CControlCenterExperienceManager>::unconditional_release_ref(a1);
  }
  return result;
}
