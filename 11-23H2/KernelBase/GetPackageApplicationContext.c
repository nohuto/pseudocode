/*
 * XREFs of GetPackageApplicationContext @ 0x180157A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageApplicationContext(
        ReservedForLocalUse *this,
        const struct ARI::ProcessPackageGraphEntry *a2,
        __int64 a3,
        __int64 a4)
{
  if ( this && a4 )
    return ReservedForLocalUse::GetPackageApplicationContextFromPackageGraph(this, a2);
  else
    return 87LL;
}
