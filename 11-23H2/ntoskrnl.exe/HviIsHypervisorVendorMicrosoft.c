/*
 * XREFs of HviIsHypervisorVendorMicrosoft
 * Callers:
 *     EtwpTraceSystemInitialization
 *     HvipApertureDetectParameters
 *     KiIsHyperVCr3RspErrataPresent
 * Callees:
 *     __security_check_cookie
 *     HviIsAnyHypervisorPresent
 */

bool HviIsHypervisorVendorMicrosoft()
{
  if ( !(unsigned __int8)HviIsAnyHypervisorPresent() )
  {
    return 0;
  }
  _RAX = 0x40000000LL;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1919117645 )
  {
    return 0;
  }
  return (_DWORD)_RCX == 1718580079 && (_DWORD)_RDX == 1984438388;
}
