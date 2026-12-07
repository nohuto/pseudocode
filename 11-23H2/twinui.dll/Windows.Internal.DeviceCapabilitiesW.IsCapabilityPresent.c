/*
 * XREFs of ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z
 * Callees:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(
        int a1,
        float a2,
        const unsigned __int16 *a3)
{
  char v3; // dl

  v3 = 0;
  if ( !a1 )
  {
    return Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0LL, a2, a3);
  }
  if ( a1 == 1 )
  {
    return PowerDeterminePlatformRoleEx(2u) == PlatformRoleSlate;
  }
  return v3;
}
