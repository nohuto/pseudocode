/*
 * XREFs of HviIsKernelApertureAvailable @ 0x1C00728D8
 * Callers:
 *     HvipApertureDetectParameters @ 0x1C0072980 (HvipApertureDetectParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     HviIsAnyHypervisorPresent @ 0x1C0072AB4 (HviIsAnyHypervisorPresent.c)
 *     HviIsHypervisorVendorMicrosoft @ 0x1C0072B10 (HviIsHypervisorVendorMicrosoft.c)
 */

char __fastcall HviIsKernelApertureAvailable(__int64 a1)
{
  __int128 v15; // [rsp+20h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-30h]

  v15 = 0LL;
  if ( (unsigned __int8)HviIsAnyHypervisorPresent(a1) )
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
    LODWORD(v16) = _RAX;
    WORD2(v16) = _RBX;
  }
  else
  {
    v16 = 0LL;
  }
  if ( (v16 & 0x100000000000LL) != 0 && (unsigned __int8)HviIsHypervisorVendorMicrosoft(_RCX, _RDX) )
  {
    _RAX = 1073741831LL;
    __asm { cpuid }
    BYTE8(v15) = _RCX;
  }
  return BYTE8(v15) & 1;
}
