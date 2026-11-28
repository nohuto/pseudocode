/*
 * XREFs of GetPackageId @ 0x180158060
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageFullName @ 0x18001B4C0 (GetPackageFullName.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800F5D14 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 */

LONG __stdcall GetPackageId(HANDLE hProcess, UINT32 *bufferLength, BYTE *buffer)
{
  LONG result; // eax
  unsigned __int16 **v6; // r9
  UINT32 packageFullNameLength[4]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR packageFullName[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( !hProcess || !bufferLength || *bufferLength && !buffer )
    return 87;
  packageFullNameLength[0] = 128;
  result = GetPackageFullName(hProcess, packageFullNameLength, packageFullName);
  if ( !result )
    return ReservedForLocalUse::PackageIdFullFromFullNameInternal(
             (ReservedForLocalUse *)packageFullName,
             (unsigned __int16 *)bufferLength,
             (unsigned int *)buffer,
             v6);
  return result;
}
