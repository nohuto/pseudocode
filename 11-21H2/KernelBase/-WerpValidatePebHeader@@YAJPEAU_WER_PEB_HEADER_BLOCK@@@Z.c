/*
 * XREFs of ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18002C8AC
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
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18002C640 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x18002C758 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800AE3D8 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x1800B69DC (WerpSetMaxProcessHoldMilliseconds.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x180139D38 (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z @ 0x18013A168 (-_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18013B38C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpUnregisterDumpCollection @ 0x18013B764 (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18013B8D8 (WerpUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WerpValidatePebHeader(const wchar_t *a1)
{
  if ( a1 )
    return wcsncmp(a1 + 2, L"PEB_SIGNATURE", 0xEuLL) != 0 ? 0x80004005 : 0;
  DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 500);
  return 2147942487LL;
}
