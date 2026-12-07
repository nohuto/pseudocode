/*
 * XREFs of KiIntSteerDetermineSteeringEnabled
 * Callers:
 *     KiIntSteerInit
 * Callees:
 *     HviIsAnyHypervisorPresent
 *     HviIsXboxNanovisorPresent
 *     KeQueryActiveProcessorCountEx
 */

char KiIntSteerDetermineSteeringEnabled()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  bool v2; // zf

  if ( (KiInterruptSteeringFlags & 1) == 0 )
  {
    if ( (KiInterruptSteeringFlags & 2) != 0 )
    {
      return 1;
    }
    if ( (unsigned __int16)KiActiveGroups <= 1u
      && KeQueryActiveProcessorCountEx(0) >= 2
      && !(_BYTE)dword_140D1D1EC
      && !HviIsXboxNanovisorPresent() )
    {
      if ( HvlHypervisorConnected )
      {
        if ( (HvlpFlags & 2) == 0 )
        {
          return 0;
        }
        v2 = (HvlpRootFlags & 0x400) == 0;
      }
      else
      {
        v2 = (unsigned __int8)HviIsAnyHypervisorPresent(v1, v0) == 0;
      }
      if ( v2 )
      {
        return 1;
      }
    }
  }
  return 0;
}
