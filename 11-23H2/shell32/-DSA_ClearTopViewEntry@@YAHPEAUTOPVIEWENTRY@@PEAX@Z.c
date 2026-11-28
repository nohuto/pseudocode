/*
 * XREFs of ?DSA_ClearTopViewEntry@@YAHPEAUTOPVIEWENTRY@@PEAX@Z @ 0x1802937B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z @ 0x1800560F8 (--$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z.c)
 */

__int64 __fastcall DSA_ClearTopViewEntry(__int64 *p, void *pData)
{
  if ( p )
    SafeRelease<ITopViewDescription>(p + 3);
  return 1LL;
}
