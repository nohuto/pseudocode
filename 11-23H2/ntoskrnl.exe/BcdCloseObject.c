/*
 * XREFs of BcdCloseObject
 * Callers:
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiBindEfiBootManager
 *     BiBindEfiEntries
 *     BiBuildIdentifierList
 *     BiCreateEfiEntry
 *     BiExportEfiBootManager
 *     BiGetDefaultBootEntryIdentifier
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 *     PoInitHiberServices
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopAdaptiveInitializeBootContext
 *     PopAdaptivePersistSystemInitatedRebootState
 *     PopAllocateHiberContext
 *     PopBcdClearPendingResume
 *     PopBcdEstablishResumeObject
 *     PopBcdRegenerateResumeObject
 *     PopBcdSetPendingResume
 *     SepSecureBootCorrectBcd
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiIsOfflineHandle
 *     BiReleaseBcdSyncMutant
 */

NTSTATUS BcdCloseObject(HANDLE BcdObjectHandle)
{
  char IsOfflineHandle; // di
  NTSTATUS result; // eax

  IsOfflineHandle = BiIsOfflineHandle((char)BcdObjectHandle);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    BiCloseKey(BcdObjectHandle);
    return BiReleaseBcdSyncMutant(IsOfflineHandle);
  }
  return result;
}
