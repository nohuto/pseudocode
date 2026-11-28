/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x1C0001AEC
 * Callers:
 *     PciGetSystemWideHackFlags @ 0x1C007B6E4 (PciGetSystemWideHackFlags.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x1C0001B3C (HviIsAnyHypervisorPresent.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

bool HviIsHypervisorMicrosoftCompatible()
{
  if ( (unsigned __int8)HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}
