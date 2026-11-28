/*
 * XREFs of sub_180014D78 @ 0x180014D78
 * Callers:
 *     GetCurrentPackageFullName @ 0x1800133A0 (GetCurrentPackageFullName.c)
 *     sub_180014730 @ 0x180014730 (sub_180014730.c)
 *     sub_180014B04 @ 0x180014B04 (sub_180014B04.c)
 *     sub_180014C28 @ 0x180014C28 (sub_180014C28.c)
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 *     sub_1800B8B6C @ 0x1800B8B6C (sub_1800B8B6C.c)
 *     sub_180156A58 @ 0x180156A58 (sub_180156A58.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     GetPackageProperty @ 0x18015F200 (GetPackageProperty.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_180014D78(__int64 a1)
{
  if ( *(_WORD *)(a1 + 30) )
    return *(unsigned int *)(a1 + 24)
         + (unsigned __int64)*(unsigned __int16 *)(a1 + 28)
         + a1
         + *(unsigned __int16 *)(a1 + 22)
         + *(unsigned __int16 *)(a1 + 20)
         + 32LL;
  else
    return 0LL;
}
