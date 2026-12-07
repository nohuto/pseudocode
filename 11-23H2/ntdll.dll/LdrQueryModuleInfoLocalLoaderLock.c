/*
 * XREFs of LdrQueryModuleInfoLocalLoaderLock
 * Callers:
 *     <none>
 * Callees:
 *     LdrpAcquireLoaderLock
 */

// attributes: thunk
__int64 LdrQueryModuleInfoLocalLoaderLock()
{
  return LdrpAcquireLoaderLock();
}
