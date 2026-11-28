/*
 * XREFs of sub_1800266CC @ 0x1800266CC
 * Callers:
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     GetStagedPackageOrigin @ 0x180017810 (GetStagedPackageOrigin.c)
 *     sub_18002494C @ 0x18002494C (sub_18002494C.c)
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 *     sub_180025440 @ 0x180025440 (sub_180025440.c)
 *     AppXGetOSMaxVersionTested @ 0x18007E180 (AppXGetOSMaxVersionTested.c)
 *     CheckIsMSIXPackage @ 0x180085C70 (CheckIsMSIXPackage.c)
 *     sub_1800897F8 @ 0x1800897F8 (sub_1800897F8.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_1800B8CB0 @ 0x1800B8CB0 (sub_1800B8CB0.c)
 *     sub_1801588E0 @ 0x1801588E0 (sub_1801588E0.c)
 *     GetPackageFamilyNameFromProgId @ 0x18015D640 (GetPackageFamilyNameFromProgId.c)
 *     sub_18015DB5C @ 0x18015DB5C (sub_18015DB5C.c)
 *     IsMrtResourceRedirectionEnabled @ 0x18015FD20 (IsMrtResourceRedirectionEnabled.c)
 *     PublisherFromPackageFullName @ 0x180160460 (PublisherFromPackageFullName.c)
 *     sub_180162CD0 @ 0x180162CD0 (sub_180162CD0.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 *     sub_18016BA24 @ 0x18016BA24 (sub_18016BA24.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800266CC(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = a1[9];
  a1[9] = 0LL;
  if ( v2 )
    result = SRCache_Free(v2);
  v3 = a1[8];
  a1[8] = 0LL;
  if ( v3 )
    result = SRCache_Free(v3);
  v4 = a1[7];
  a1[7] = 0LL;
  if ( v4 )
    result = SRCache_Free(v4);
  v5 = a1[1];
  a1[1] = 0LL;
  if ( v5 )
    return SRCache_Free(v5);
  return result;
}
