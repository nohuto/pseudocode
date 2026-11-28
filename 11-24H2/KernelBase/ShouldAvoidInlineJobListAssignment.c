/*
 * XREFs of ShouldAvoidInlineJobListAssignment @ 0x180191AC0
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 * Callees:
 *     OpenProcessToken @ 0x18001C2E0 (OpenProcessToken.c)
 */

_BOOL8 __fastcall ShouldAvoidInlineJobListAssignment(__int64 a1)
{
  BOOL v1; // ebx
  HANDLE TokenHandle; // [rsp+50h] [rbp+8h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+58h] [rbp+10h] BYREF

  TokenHandle = 0LL;
  v1 = 0;
  PkgClaim = 0LL;
  if ( (*(_BYTE *)(a1 + 3) & 0x10) != 0 )
  {
    if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle)
      && RtlQueryPackageClaims(TokenHandle, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL) >= 0 )
    {
      v1 = (PkgClaim.Flags & 0x10000) != 0;
    }
    if ( TokenHandle )
      NtClose(TokenHandle);
  }
  return v1;
}
