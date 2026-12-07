/*
 * XREFs of ?IsShowOrToggleBlocked@XamlLauncherState@@AEBA_NXZ
 * Callers:
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 *     ?IsSessionIdle@XamlLauncherState@@AEBA_NXZ
 *     CortanaHelpers::AllowCortanaAboveLock
 */

bool __fastcall XamlLauncherState::IsShowOrToggleBlocked(XamlLauncherState *this)
{
  char v1; // bl

  v1 = 0;
  if ( XamlLauncherState::IsSessionIdle(this) && !IsPPIEdition() )
  {
    return CortanaHelpers::AllowCortanaAboveLock() == 0;
  }
  return v1;
}
