/*
 * XREFs of LdrQueryModuleInfoLocalLoaderUnlock
 * Callers:
 *     <none>
 * Callees:
 *     LdrpReleaseLoaderLock
 */

__int64 __fastcall LdrQueryModuleInfoLocalLoaderUnlock(__int64 a1)
{
  return LdrpReleaseLoaderLock(a1, 10, 0);
}
