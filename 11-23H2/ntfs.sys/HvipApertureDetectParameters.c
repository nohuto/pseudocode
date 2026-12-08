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
  char v7; // r10
  char v8; // r11

  _RAX = 0LL;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1970169159 || (_DWORD)_RDX != 1231384169 || (v5 = 1, (_DWORD)_RCX != 1818588270) )
  {
    v5 = 0;
  }
  result = HviIsKernelApertureAvailable();
  if ( result )
  {
    result = HviGetHardwareFeatures();
    v7 = 0;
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
