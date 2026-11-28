/*
 * XREFs of ShouldRelaunchWithWin32alacarteIdentity @ 0x180191B58
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 * Callees:
 *     GetApplicationUserModelIdFromToken @ 0x180003C70 (GetApplicationUserModelIdFromToken.c)
 *     OpenProcessToken @ 0x18001C2E0 (OpenProcessToken.c)
 *     GetPackageFullNameFromToken @ 0x180023BA0 (GetPackageFullNameFromToken.c)
 */

_BOOL8 __fastcall ShouldRelaunchWithWin32alacarteIdentity(
        HANDLE ProcessHandle,
        PWSTR applicationUserModelId,
        UINT32 *applicationUserModelIdLength)
{
  BOOL v6; // ebx
  HANDLE TokenHandle; // [rsp+40h] [rbp-20h] BYREF
  HANDLE token; // [rsp+48h] [rbp-18h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+50h] [rbp-10h] BYREF
  UINT32 packageFullNameLength; // [rsp+98h] [rbp+38h] BYREF

  TokenHandle = 0LL;
  token = 0LL;
  PkgClaim = 0LL;
  packageFullNameLength = 0;
  v6 = 0;
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle)
    && RtlQueryPackageClaims(TokenHandle, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL) >= 0
    && (PkgClaim.Flags & 0x10000) != 0
    && !GetApplicationUserModelIdFromToken(TokenHandle, applicationUserModelIdLength, applicationUserModelId)
    && OpenProcessToken(ProcessHandle, 8u, &token) )
  {
    v6 = GetPackageFullNameFromToken(token, &packageFullNameLength, 0LL) == 15700;
  }
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( token )
    NtClose(token);
  return v6;
}
