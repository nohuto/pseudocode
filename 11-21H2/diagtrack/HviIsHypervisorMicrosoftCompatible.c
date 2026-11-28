/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x180286D70
 * Callers:
 *     HviGetIptFeatures @ 0x180286C7C (HviGetIptFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     HviIsAnyHypervisorPresent @ 0x180286D14 (HviIsAnyHypervisorPresent.c)
 */

bool HviIsHypervisorMicrosoftCompatible()
{
  bool IsAnyHypervisorPresent; // al
  int v1; // r8d

  IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
  v1 = 0;
  if ( IsAnyHypervisorPresent )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    v1 = _RAX;
  }
  return v1 == 824407624;
}
