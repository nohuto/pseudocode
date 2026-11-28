/*
 * XREFs of QuirkIsEnabled @ 0x1800C60A0
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x180127A3C (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabled(unsigned int a1)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabledWorker(a1);
  else
    return 0LL;
}
