/*
 * XREFs of ?IsPreloadEnabled@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ?IsPreloadEnabledByIme@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 *     GetPreferenceFromRegistry
 */

char __fastcall KeyboardHosting::InputAppPreloader::IsPreloadEnabled(KeyboardHosting::InputAppPreloader *this)
{
  char v2; // di

  if ( *((_DWORD *)this + 6) == 2 || *((_DWORD *)this + 7) == 2 || *((_DWORD *)this + 8) == 2 )
  {
    return 1;
  }
  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
    _InterlockedExchange((volatile __int32 *)this + 6, GetPreferenceFromRegistry(HKEY_CURRENT_USER));
  }
  if ( *((_DWORD *)this + 6) == 2 )
  {
    return 1;
  }
  if ( !*((_DWORD *)this + 7) )
  {
    _InterlockedExchange((volatile __int32 *)this + 7, GetPreferenceFromRegistry(HKEY_LOCAL_MACHINE));
  }
  if ( *((_DWORD *)this + 7) == 2 || KeyboardHosting::InputAppPreloader::IsPreloadEnabledByIme(this) )
  {
    return 1;
  }
  return v2;
}
