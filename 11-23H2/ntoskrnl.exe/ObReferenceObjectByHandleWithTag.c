/*
 * XREFs of ObReferenceObjectByHandleWithTag
 * Callers:
 *     DbgkCaptureLiveKernelDump
 *     MiReferenceAweHandle
 *     NtGetWriteWatch
 *     NtSetInformationProcess
 *     NtSignalAndWaitForSingleObject
 *     PopCreatePowerThread
 *     PopDirectedDripsInitializePhase3
 *     PspTimerDelayProcess
 *     SeAccessCheckByType
 *     SepReferenceTokenByHandle
 * Callees:
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS __stdcall ObReferenceObjectByHandleWithTag(
        HANDLE Handle,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode,
        ULONG Tag,
        PVOID *Object,
        POBJECT_HANDLE_INFORMATION HandleInformation)
{
  return ObpReferenceObjectByHandleWithTag(
           (int)Handle,
           DesiredAccess,
           (int)ObjectType,
           AccessMode,
           Tag,
           (__int64)Object,
           (__int64)HandleInformation,
           0LL);
}
