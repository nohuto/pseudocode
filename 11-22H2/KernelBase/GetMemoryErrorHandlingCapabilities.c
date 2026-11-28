/*
 * XREFs of GetMemoryErrorHandlingCapabilities @ 0x1801776F0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetSystemFirmwareTable @ 0x180068A20 (GetSystemFirmwareTable.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801B5328 @ 0x1801B5328 (sub_1801B5328.c)
 */

BOOL __cdecl GetMemoryErrorHandlingCapabilities(PULONG Capabilities)
{
  BOOL v2; // edi
  _BYTE v4[16]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *Capabilities = 0;
  sub_1801B5328(v4);
  if ( (v4[0] & 0x40) != 0 || GetSystemFirmwareTable(0x41435049u, 0x46534152u, 0LL, 0) )
  {
    *Capabilities |= 1u;
    return 1;
  }
  else
  {
    LOBYTE(v2) = GetLastError() == 1168;
    return v2;
  }
}
