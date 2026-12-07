/*
 * XREFs of BcdDeleteObject
 * Callers:
 *     BiBindEfiBootManager
 *     BiBindEfiEntries
 *     PopBcdRegenerateResumeObject
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiDeleteKey
 *     BiIsLinkedToFirmwareVariable
 *     BiIsOfflineHandle
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModifiedFromObject
 */

NTSTATUS BcdDeleteObject(HANDLE BcdObjectHandle)
{
  char IsOfflineHandle; // di
  NTSTATUS result; // eax
  NTSTATUS v4; // ebx

  IsOfflineHandle = BiIsOfflineHandle((char)BcdObjectHandle);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    if ( BiIsLinkedToFirmwareVariable((__int64)BcdObjectHandle, 0LL) )
    {
      BiSetFirmwareModifiedFromObject(BcdObjectHandle);
    }
    v4 = BiDeleteKey((__int64)BcdObjectHandle);
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    return v4;
  }
  return result;
}
