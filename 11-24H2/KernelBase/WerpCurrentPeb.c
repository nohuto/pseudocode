/*
 * XREFs of WerpCurrentPeb @ 0x18008B11C
 * Callers:
 *     WerpAddMetadataToPEB @ 0x1800897A0 (WerpAddMetadataToPEB.c)
 *     _FindFileByPath @ 0x180089C74 (_FindFileByPath.c)
 *     WerpUnregisterFile @ 0x180089DC8 (WerpUnregisterFile.c)
 *     WerpAddGatherToPEB @ 0x18008A840 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x18008AD70 (WerpGetHeapHandle.c)
 *     WerpUnregisterMemoryBlock @ 0x18008AE8C (WerpUnregisterMemoryBlock.c)
 *     WerpCheckOkToRegister @ 0x18008B030 (WerpCheckOkToRegister.c)
 *     _FindMemBlockByAddress @ 0x18008B260 (_FindMemBlockByAddress.c)
 *     WerpInitPEBStore @ 0x18008B43C (WerpInitPEBStore.c)
 *     WerpUnregisterMetadata @ 0x18008BDA4 (WerpUnregisterMetadata.c)
 *     _FindMetadataByKey @ 0x18008BFE4 (_FindMetadataByKey.c)
 *     WerpAddRuntimeDllToPEB @ 0x18008C180 (WerpAddRuntimeDllToPEB.c)
 *     WerpRegisterRestart @ 0x18008C678 (WerpRegisterRestart.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18008C83C (WerpUnregisterRuntimeExceptionModule.c)
 *     WerpSetFlags @ 0x18008CA28 (WerpSetFlags.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008D438 (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpUnregisterDumpCollection @ 0x180122480 (WerpUnregisterDumpCollection.c)
 *     _FindDumpCollectionByPid @ 0x180122614 (_FindDumpCollectionByPid.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012632C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpAddDumpCollectionToPEB @ 0x18015B2A8 (WerpAddDumpCollectionToPEB.c)
 * Callees:
 *     <none>
 */

struct _PEB *WerpCurrentPeb()
{
  return NtCurrentPeb();
}
