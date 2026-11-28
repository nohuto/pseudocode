/*
 * XREFs of GetEffectivePackageStatusForUser @ 0x18001C0F0
 * Callers:
 *     GetBestMatchPackageFullNameAndStatus @ 0x1800B71D0 (GetBestMatchPackageFullNameAndStatus.c)
 *     GetBestMatchPackageFullNameAndStatus_0 @ 0x1800B797C (GetBestMatchPackageFullNameAndStatus_0.c)
 * Callees:
 *     GetPackageStatus @ 0x18001C300 (GetPackageStatus.c)
 *     GetPackageStatusForUser @ 0x18001C730 (GetPackageStatusForUser.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUser(__int64 a1, __int64 a2, int *a3)
{
  unsigned int PackageStatus; // ecx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  PackageStatus = GetPackageStatus(a2, &v9);
  if ( !PackageStatus )
  {
    PackageStatus = GetPackageStatusForUser(a1, a2, &v8);
    if ( !PackageStatus )
      *a3 = v9 | v8;
  }
  return PackageStatus;
}
