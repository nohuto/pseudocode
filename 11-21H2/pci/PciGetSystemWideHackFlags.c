/*
 * XREFs of PciGetSystemWideHackFlags @ 0x1C007B6E4
 * Callers:
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     HviIsHypervisorMicrosoftCompatible @ 0x1C0001AEC (HviIsHypervisorMicrosoftCompatible.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     HviGetHardwareFeatures @ 0x1C002B35C (HviGetHardwareFeatures.c)
 *     PciGetSystemWideHackFlagsFromEM @ 0x1C007B5D4 (PciGetSystemWideHackFlagsFromEM.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C007B7DC (PciGetSystemWideHackFlagsFromRegistry.c)
 */

__int64 PciGetSystemWideHackFlags()
{
  __int64 result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  int SystemWideHackFlagsFromRegistry; // r11d
  unsigned int v4; // edx
  char v10; // [rsp+20h] [rbp-28h]

  result = PciGetSystemWideHackFlagsFromEM();
  if ( (int)result >= 0 )
  {
    SystemWideHackFlagsFromRegistry = PciGetSystemWideHackFlagsFromRegistry(v2, v1);
    if ( SystemWideHackFlagsFromRegistry >= 0 )
    {
      v4 = PciSystemWideHackFlags & 0xFDFFFFFF;
      PciSystemWideHackFlags &= ~0x2000000u;
      if ( InitSafeBootMode )
        PciSystemWideHackFlags = v4 | 0x40;
      if ( HviIsHypervisorMicrosoftCompatible() )
      {
        _RAX = 0x40000000LL;
        __asm { cpuid }
        v10 = _RAX;
        if ( (unsigned int)_RAX >= 0x40000006 )
        {
          HviGetHardwareFeatures();
          if ( (v10 & 0x30) == 0x30 )
            PciSystemWideHackFlags &= ~0x8000u;
        }
      }
    }
    return (unsigned int)SystemWideHackFlagsFromRegistry;
  }
  return result;
}
