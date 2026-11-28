/*
 * XREFs of GetPackageStatus @ 0x18001C300
 * Callers:
 *     sub_180007C80 @ 0x180007C80 (sub_180007C80.c)
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     GetEffectivePackageStatusForUser @ 0x18001C0F0 (GetEffectivePackageStatusForUser.c)
 *     GetEffectivePackageStatusForUserSid @ 0x180080B70 (GetEffectivePackageStatusForUserSid.c)
 *     sub_1800A9F74 @ 0x1800A9F74 (sub_1800A9F74.c)
 *     sub_1801588E0 @ 0x1801588E0 (sub_1801588E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageStatus(_WORD *a1, __int64 a2)
{
  if ( a1 && *a1 && a2 )
    return sub_18001C324();
  else
    return 87LL;
}
