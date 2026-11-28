/*
 * XREFs of QuirkIsEnabled @ 0x1800698C0
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x1800B7FF0 (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabled(unsigned int a1)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabledWorker(a1);
  else
    return 0LL;
}
