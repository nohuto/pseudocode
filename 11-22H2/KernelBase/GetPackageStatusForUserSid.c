/*
 * XREFs of GetPackageStatusForUserSid @ 0x18001BF80
 * Callers:
 *     GetEffectivePackageStatusForUserSid @ 0x180080B70 (GetEffectivePackageStatusForUserSid.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageStatusForUserSid(__int64 a1, _WORD *a2, __int64 a3)
{
  if ( a2 && *a2 && a3 )
    return sub_18001C7BC();
  else
    return 87LL;
}
