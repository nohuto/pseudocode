/*
 * XREFs of HvipApertureDetectParameters @ 0x1C006FC08
 * Callers:
 *     HviFillMemory @ 0x1C006FA44 (HviFillMemory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     HviIsKernelApertureAvailable @ 0x1C006FB68 (HviIsKernelApertureAvailable.c)
 *     HviGetHardwareFeatures @ 0x1C006FCC0 (HviGetHardwareFeatures.c)
 */

char HvipApertureDetectParameters()
{
  char v5; // bl
  char result; // al
  bool v7; // r10
  char v8; // r11
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  _RAX = 0LL;
  __asm { cpuid }
  v9 = 0LL;
  if ( (_DWORD)_RBX != 1970169159 || (_DWORD)_RDX != 1231384169 || (v5 = 1, (_DWORD)_RCX != 1818588270) )
    v5 = 0;
  result = HviIsKernelApertureAvailable(_RCX);
  if ( result )
  {
    result = HviGetHardwareFeatures(&v9);
    v7 = (v9 & 0x8000) != 0;
  }
  else
  {
    v8 = 1;
  }
  byte_1C00A8FC0 = v5;
  byte_1C00A3464 = v8;
  byte_1C00AB32F = v7;
  byte_1C00AB32E = 1;
  return result;
}
