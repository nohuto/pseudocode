/*
 * XREFs of HviIsAnyHypervisorPresent @ 0x1C006FD3C
 * Callers:
 *     HviIsKernelApertureAvailable @ 0x1C006FB68 (HviIsKernelApertureAvailable.c)
 *     HviGetHardwareFeatures @ 0x1C006FCC0 (HviGetHardwareFeatures.c)
 *     HviIsHypervisorVendorMicrosoft @ 0x1C006FD98 (HviIsHypervisorVendorMicrosoft.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1LL;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}
