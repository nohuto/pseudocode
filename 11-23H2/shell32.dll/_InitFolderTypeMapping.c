/*
 * XREFs of ?_InitFolderTypeMapping@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___
 */

__int64 __fastcall _InitFolderTypeMapping(PINIT_ONCE InitOnce, PVOID Parameter, PVOID *Context)
{
  EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613_();
  AcquireSRWLockExclusive(&g_srwftdCache);
  g_fCacheIsComplete = 1;
  ReleaseSRWLockExclusive(&g_srwftdCache);
  return 1LL;
}
