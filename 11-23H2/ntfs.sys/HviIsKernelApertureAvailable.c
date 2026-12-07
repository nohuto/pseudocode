/*
 * XREFs of HviIsKernelApertureAvailable
 * Callers:
 *     HvipApertureDetectParameters
 * Callees:
 *     __security_check_cookie
 *     HviIsAnyHypervisorPresent
 *     HviIsHypervisorVendorMicrosoft
 */

char HviIsKernelApertureAvailable()
{
  __int128 v16; // [rsp+20h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-30h]

  v16 = 0LL;
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  if ( (_DWORD)_RAX == 824407624 )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    LODWORD(v17) = _RAX;
    WORD2(v17) = _RBX;
  }
  else
  {
    v17 = 0LL;
  }
  if ( (v17 & 0x100000000000LL) != 0 && HviIsHypervisorVendorMicrosoft() )
  {
    _RAX = 1073741831LL;
    __asm { cpuid }
    BYTE8(v16) = _RCX;
  }
  return BYTE8(v16) & 1;
}
