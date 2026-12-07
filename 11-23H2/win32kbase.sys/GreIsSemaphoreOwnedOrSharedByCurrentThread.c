/*
 * XREFs of GreIsSemaphoreOwnedOrSharedByCurrentThread
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     CheckOrAcquireDwmStateLock
 *     GreIsDwmStateLocked
 * Callees:
 *     <none>
 */

__int64 __fastcall GreIsSemaphoreOwnedOrSharedByCurrentThread(PERESOURCE Resource)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( ExIsResourceAcquiredExclusiveLite(Resource) || ExIsResourceAcquiredSharedLite(Resource) )
  {
    return 1;
  }
  return v2;
}
