/*
 * XREFs of sub_18001CAE4 @ 0x18001CAE4
 * Callers:
 *     sub_180015984 @ 0x180015984 (sub_180015984.c)
 *     sub_18001AEC0 @ 0x18001AEC0 (sub_18001AEC0.c)
 *     GetPackageStatusForUser @ 0x18001C730 (GetPackageStatusForUser.c)
 *     sub_18001C7BC @ 0x18001C7BC (sub_18001C7BC.c)
 *     UpdatePackageStatusForUser @ 0x18015F840 (UpdatePackageStatusForUser.c)
 *     sub_180160778 @ 0x180160778 (sub_180160778.c)
 *     sub_180162720 @ 0x180162720 (sub_180162720.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_18001CAE4(__int64 a1, ULONG *a2, void *a3)
{
  NTSTATUS result; // eax
  PSID v6; // rbx
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-98h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-88h] BYREF

  if ( !a1 )
    a1 = -6LL;
  result = NtQueryInformationToken((HANDLE)a1, TokenUser, TokenInformation, 0x54u, ReturnLength);
  if ( result >= 0 )
  {
    v6 = TokenInformation[0];
    result = RtlCopySid(*a2, a3, TokenInformation[0]);
    if ( result >= 0 )
    {
      *a2 = RtlLengthSid(v6);
      return 0;
    }
  }
  return result;
}
