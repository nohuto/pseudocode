/*
 * XREFs of GetPackageStatusForUserSid @ 0x18001BF80
 * Callers:
 *     GetEffectivePackageStatusForUserSid @ 0x180080A60 (GetEffectivePackageStatusForUserSid.c)
 * Callees:
 *     <none>
 */

int __fastcall GetPackageStatusForUserSid(
        ARI::Internal *a1,
        _WORD *a2,
        const unsigned __int16 *a3,
        unsigned int *a4,
        HKEY *a5)
{
  if ( a2 && *a2 && a3 )
    return ARI::Internal::GetStatusForUser(a1, a2, a3, a4, a5);
  else
    return 87;
}
