/*
 * XREFs of PsDetachSiloFromCurrentThread
 * Callers:
 *     DbgkInitializeServerSilo
 *     EtwpEnableGuid
 *     EtwpInitializeSiloState
 *     EtwpLogger
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpUpdateFileInfoDriverRegistration
 *     ExpNlsInitSiloState
 *     ExpRefreshTimeZoneInformation
 *     ExpTimeZoneInitSiloState
 *     ExpTimeZoneWork
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfLookupPermanentName
 *     IopCompleteUnloadOrDelete
 *     IopLoadDriverImage
 *     IopUnloadDriver
 *     IovpUnloadDriver
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 *     ObCreateSiloRootDirectory
 *     ObpCloseHandle
 *     ObpDecrementHandleCount
 *     ObpIncrementHandleCountEx
 *     PspDeleteExternalServerSiloState
 *     PspShutdownCsrProcess
 *     PspSiloInitializeIsMultiSessionSku
 *     PspSiloInitializeIsStateSeparationEnabled
 *     PspSiloInitializeSystemRootSymlink
 *     PspSiloInitializeUserSharedData
 *     PspSiloLoadApiSets
 *     SeInitServerSilo
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepRmCommandServerThread
 *     SepRmLsaConnectRequest
 *     VrpHandleIoctlGetVirtualRootKey
 * Callees:
 *     <none>
 */

void PsDetachSiloFromCurrentThread(PESILO PreviousSilo)
{
  KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = (struct _LIST_ENTRY *)PreviousSilo;
}
