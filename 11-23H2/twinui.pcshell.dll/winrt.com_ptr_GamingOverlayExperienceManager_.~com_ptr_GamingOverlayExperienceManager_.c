/*
 * XREFs of ??1?$com_ptr@VGamingOverlayExperienceManager@@@winrt@@QEAA@XZ
 * Callers:
 *     _GamingOverlayExperienceManager::UnregisterFromXusbConnectionEventsOnBackground$_ResumeCoro$1_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VGamingOverlayExperienceManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<GamingOverlayExperienceManager>::~com_ptr<GamingOverlayExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<GamingOverlayExperienceManager>::unconditional_release_ref(a1);
  }
  return result;
}
