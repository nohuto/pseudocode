/*
 * XREFs of HviIsHypervisorVendorMicrosoft @ 0x1C006FD98
 * Callers:
 *     HviIsKernelApertureAvailable @ 0x1C006FB68 (HviIsKernelApertureAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     HviIsAnyHypervisorPresent @ 0x1C006FD3C (HviIsAnyHypervisorPresent.c)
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
