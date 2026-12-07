/*
 * XREFs of PciGetSystemWideHackFlags
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     HviGetHardwareFeatures
 *     HviIsHypervisorMicrosoftCompatible
 *     PciGetSystemWideHackFlagsFromEM
 *     PciGetSystemWideHackFlagsFromRegistry
 */

__int64 __fastcall PciGetSystemWideHackFlags(__int64 a1)
{
  __int64 result; // rax
  int SystemWideHackFlagsFromRegistry; // r11d
  unsigned int v3; // edx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0LL;
  result = PciGetSystemWideHackFlagsFromEM(a1);
  if ( (int)result >= 0 )
  {
    SystemWideHackFlagsFromRegistry = PciGetSystemWideHackFlagsFromRegistry();
    if ( SystemWideHackFlagsFromRegistry >= 0 )
    {
      v3 = PciSystemWideHackFlags & 0xFDFFFFFF;
      PciSystemWideHackFlags &= ~0x2000000u;
      if ( InitSafeBootMode )
      {
        PciSystemWideHackFlags = v3 | 0x40;
      }
      if ( HviIsHypervisorMicrosoftCompatible(InitSafeBootMode) )
      {
        _RAX = 0x40000000LL;
        __asm { cpuid }
        *(_QWORD *)&v9 = __PAIR64__(_RBX, _RAX);
        *((_QWORD *)&v9 + 1) = __PAIR64__(_RDX, _RCX);
        if ( (unsigned int)_RAX >= 0x40000006 )
        {
          HviGetHardwareFeatures((__int64)&v9);
          if ( (v9 & 0x30) == 0x30 )
          {
            PciSystemWideHackFlags &= ~0x8000u;
          }
        }
      }
    }
    return (unsigned int)SystemWideHackFlagsFromRegistry;
  }
  return result;
}
