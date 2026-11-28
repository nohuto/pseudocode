/*
 * XREFs of GetPackageStatusForUserSid @ 0x1800F2200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall GetPackageStatusForUserSid(ARI::Internal *a1, _WORD *a2, const unsigned __int16 *a3, unsigned int *a4)
{
  if ( a2 && *a2 && a3 )
    return ARI::Internal::GetStatusForUser(a1, a2, a3, a4);
  else
    return 87;
}
