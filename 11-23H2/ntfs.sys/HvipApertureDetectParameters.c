/*
 * XREFs of HvipApertureDetectParameters
 * Callers:
 *     HviFillMemory
 * Callees:
 *     __security_check_cookie
 *     HviGetHardwareFeatures
 *     HviIsKernelApertureAvailable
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
  {
    v5 = 0;
  }
  result = HviIsKernelApertureAvailable();
  if ( result )
  {
    result = HviGetHardwareFeatures((__int64)&v9);
    v7 = (v9 & 0x8000) != 0;
  }
  else
  {
    v8 = 1;
  }
  byte_1C00AD018 = v5;
  byte_1C00A7484 = v8;
  byte_1C00AF1F5 = v7;
  byte_1C00AF1F4 = 1;
  return result;
}
