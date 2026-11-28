/*
 * XREFs of GetEffectivePackageStatusForUserSid @ 0x180080B70
 * Callers:
 *     sub_1801588E0 @ 0x1801588E0 (sub_1801588E0.c)
 * Callees:
 *     GetPackageStatusForUserSid @ 0x18001BF80 (GetPackageStatusForUserSid.c)
 *     GetPackageStatus @ 0x18001C300 (GetPackageStatus.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUserSid(__int64 a1, _WORD *a2, int *a3)
{
  unsigned int PackageStatus; // ecx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  PackageStatus = GetPackageStatus(a2, (__int64)&v9);
  if ( !PackageStatus )
  {
    PackageStatus = GetPackageStatusForUserSid(a1, a2, (__int64)&v8);
    if ( !PackageStatus )
      *a3 = v9 | v8;
  }
  return PackageStatus;
}
