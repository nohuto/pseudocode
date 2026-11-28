/*
 * XREFs of QuirkGetData @ 0x18012B980
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x1800B2D7C (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkGetData(unsigned int a1, __int64 a2)
{
  if ( IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkGetDataWorker(a1, a2);
  else
    return 2147500033LL;
}
