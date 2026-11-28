/*
 * XREFs of GetMemoryErrorHandlingCapabilities @ 0x180182AD0
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemFirmwareTable @ 0x1800BC380 (GetSystemFirmwareTable.c)
 *     HviGetHardwareFeatures @ 0x180199B7C (HviGetHardwareFeatures.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __cdecl GetMemoryErrorHandlingCapabilities(PULONG Capabilities)
{
  BOOL v2; // edi
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *Capabilities = 0;
  v4 = 0LL;
  HviGetHardwareFeatures(&v4);
  if ( (v4 & 0x40) != 0 || GetSystemFirmwareTable(0x41435049u, 0x46534152u, 0LL, 0) )
  {
    *Capabilities |= 1u;
    return 1;
  }
  else
  {
    LOBYTE(v2) = NtCurrentTeb()->LastErrorValue == 1168;
    return v2;
  }
}
