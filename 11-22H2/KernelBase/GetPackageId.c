/*
 * XREFs of GetPackageId @ 0x18015F6B0
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageFullName @ 0x18001B4C0 (GetPackageFullName.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800FD3E4 @ 0x1800FD3E4 (sub_1800FD3E4.c)
 */

LONG __stdcall GetPackageId(HANDLE hProcess, UINT32 *bufferLength, BYTE *buffer)
{
  LONG result; // eax
  UINT32 packageFullNameLength[4]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR packageFullName[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( !hProcess || !bufferLength || *bufferLength && !buffer )
    return 87;
  packageFullNameLength[0] = 128;
  result = GetPackageFullName(hProcess, packageFullNameLength, packageFullName);
  if ( !result )
    return sub_1800FD3E4(packageFullName, bufferLength, (__int64)buffer);
  return result;
}
