/*
 * XREFs of HviIsHypervisorVendorMicrosoft @ 0x1C0072B10
 * Callers:
 *     HviIsKernelApertureAvailable @ 0x1C00728D8 (HviIsKernelApertureAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     HviIsAnyHypervisorPresent @ 0x1C0072AB4 (HviIsAnyHypervisorPresent.c)
 */

bool HviIsHypervisorVendorMicrosoft()
{
  if ( !HviIsAnyHypervisorPresent() )
    return 0;
  _RAX = 0x40000000LL;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1919117645 )
    return 0;
  return (_DWORD)_RCX == 1718580079 && (_DWORD)_RDX == 1984438388;
}
