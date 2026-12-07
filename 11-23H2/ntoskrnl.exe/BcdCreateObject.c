/*
 * XREFs of BcdCreateObject
 * Callers:
 *     BiBindEfiBootManager
 *     PopBcdRegenerateResumeObject
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCreateObject
 *     BiIsLinkedToFirmwareVariable
 *     BiIsOfflineHandle
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModified
 */

NTSTATUS BcdCreateObject(
        HANDLE BcdStoreHandle,
        PCGUID Identifier,
        PBCD_OBJECT_DESCRIPTION Description,
        PHANDLE BcdObjectHandle)
{
  char IsOfflineHandle; // bp
  NTSTATUS result; // eax
  int Object; // ebx

  IsOfflineHandle = BiIsOfflineHandle((char)BcdStoreHandle);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    Object = BiCreateObject(
               (__int64)BcdStoreHandle,
               (__int64)Identifier,
               (unsigned int *)Description,
               0LL,
               BcdObjectHandle);
    if ( Object >= 0 && BiIsLinkedToFirmwareVariable((__int64)*BcdObjectHandle, 0LL) )
    {
      BiSetFirmwareModified((__int64)BcdStoreHandle, 1);
    }
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    return Object;
  }
  return result;
}
