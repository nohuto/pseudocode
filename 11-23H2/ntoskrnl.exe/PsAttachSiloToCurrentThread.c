/*
 * XREFs of PsAttachSiloToCurrentThread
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
 *     NtSetInformationThread
 *     ObCreateSiloRootDirectory
 *     ObpCloseHandle
 *     ObpDecrementHandleCount
 *     ObpIncrementHandleCountEx
 *     PspDeleteExternalServerSiloState
 *     PspExitThread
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

PESILO PsAttachSiloToCurrentThread(PESILO Silo)
{
  struct _KTHREAD *CurrentThread; // rdx
  PESILO result; // rax

  CurrentThread = KeGetCurrentThread();
  result = (PESILO)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
  CurrentThread[1].WaitBlock[3].WaitListEntry.Blink = (struct _LIST_ENTRY *)Silo;
  return result;
}
