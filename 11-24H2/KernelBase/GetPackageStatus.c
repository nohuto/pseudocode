/*
 * XREFs of GetPackageStatus @ 0x180024940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageStatus(ARI::Internal *a1, const unsigned __int16 *a2, unsigned int *a3)
{
  if ( a1 && *(_WORD *)a1 && a2 )
    return ARI::Internal::GetStatus(a1, a2, a3);
  else
    return 87LL;
}
