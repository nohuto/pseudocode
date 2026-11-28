/*
 * XREFs of HviGetHardwareFeatures @ 0x1C006FCC0
 * Callers:
 *     HvipApertureDetectParameters @ 0x1C006FC08 (HvipApertureDetectParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     HviIsAnyHypervisorPresent @ 0x1C006FD3C (HviIsAnyHypervisorPresent.c)
 */

__int64 __fastcall HviGetHardwareFeatures(__int64 a1)
{
  __int64 v1; // r10
  __int64 result; // rax

  if ( (unsigned __int8)HviIsAnyHypervisorPresent(a1) )
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
  }
  else
  {
    result = 0LL;
  }
  if ( (unsigned int)result < 0x40000006 )
  {
    *(_QWORD *)v1 = 0LL;
    *(_QWORD *)(v1 + 8) = 0LL;
  }
  else
  {
    _RAX = 1073741830LL;
    __asm { cpuid }
    *(_DWORD *)v1 = result;
    *(_DWORD *)(v1 + 4) = _RBX;
    *(_DWORD *)(v1 + 8) = _RCX;
    *(_DWORD *)(v1 + 12) = _RDX;
  }
  return result;
}
