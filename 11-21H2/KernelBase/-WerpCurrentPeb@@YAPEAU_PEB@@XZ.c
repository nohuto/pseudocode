/*
 * XREFs of ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18002C85C
 * Callers:
 *     WerpRegisterRestart @ 0x18002B084 (WerpRegisterRestart.c)
 *     WerpSetFlags @ 0x18002B1BC (WerpSetFlags.c)
 *     WerpUnregisterMetadata @ 0x18002B4A8 (WerpUnregisterMetadata.c)
 *     ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x18002B58C (-WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z.c)
 *     ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z @ 0x18002B670 (-_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z.c)
 *     ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z @ 0x18002B954 (-WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z.c)
 *     WerpUnregisterFile @ 0x18002BEE8 (WerpUnregisterFile.c)
 *     ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z @ 0x18002BFCC (-_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18002C244 (WerpUnregisterMemoryBlock.c)
 *     ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z @ 0x18002C32C (-_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x18002C424 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18002C4F8 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18002C640 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x18002C758 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x1800B69DC (WerpSetMaxProcessHoldMilliseconds.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x180139D38 (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z @ 0x18013A168 (-_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18013B38C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpUnregisterDumpCollection @ 0x18013B764 (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18013B8D8 (WerpUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     <none>
 */

struct _PEB *WerpCurrentPeb(void)
{
  return NtCurrentPeb();
}
