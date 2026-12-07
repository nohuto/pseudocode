/*
 * XREFs of HviIsHypervisorMicrosoftCompatible
 * Callers:
 *     PciGetSystemWideHackFlags
 * Callees:
 *     __security_check_cookie
 *     HviIsAnyHypervisorPresent
 */

bool __fastcall HviIsHypervisorMicrosoftCompatible(__int64 a1)
{
  if ( HviIsAnyHypervisorPresent(a1) )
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
