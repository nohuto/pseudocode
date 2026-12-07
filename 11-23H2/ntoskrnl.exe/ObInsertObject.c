/*
 * XREFs of ObInsertObject
 * Callers:
 *     CmpCreateRegistryRoot
 *     EtwpCreateUmReplyObject
 *     FsRtlCreateSectionForDataScan
 *     IoCreateDevice
 *     IoCreateDriver
 *     IoCreateStreamFileObjectEx2
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 *     MiSectionInitialization
 *     PopEtEnergyTrackerCreate
 *     PopPowerRequestCreateUserModeRequest
 *     PspAllocatePartition
 *     PspInitializeCpuPartitionsPhase1
 *     PspInitPhase1
 *     SepCreateTokenEx
 *     TtmiCreateTerminal
 *     TtmpDispatchCreateEventQueue
 * Callees:
 *     ObInsertObjectEx
 */

NTSTATUS __stdcall ObInsertObject(
        PVOID Object,
        PACCESS_STATE PassedAccessState,
        ACCESS_MASK DesiredAccess,
        ULONG ObjectPointerBias,
        PVOID *NewObject,
        PHANDLE Handle)
{
  return ObInsertObjectEx(Object, 0, (__int64)NewObject, (__int64)Handle);
}
