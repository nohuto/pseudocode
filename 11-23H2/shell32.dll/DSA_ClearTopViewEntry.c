/*
 * XREFs of ?DSA_ClearTopViewEntry@@YAHPEAUTOPVIEWENTRY@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z
 */

__int64 __fastcall DSA_ClearTopViewEntry(__int64 *p, void *pData)
{
  if ( p )
  {
    SafeRelease<ITopViewDescription>(p + 3);
  }
  return 1LL;
}
