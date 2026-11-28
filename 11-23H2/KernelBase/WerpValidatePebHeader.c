/*
 * XREFs of WerpValidatePebHeader @ 0x18003CBE4
 * Callers:
 *     WerpUnregisterFile @ 0x18003C3EC (WerpUnregisterFile.c)
 *     _FindFileByPath @ 0x18003C4D0 (_FindFileByPath.c)
 *     WerpUnregisterMemoryBlock @ 0x18003C5D8 (WerpUnregisterMemoryBlock.c)
 *     _FindMemBlockByAddress @ 0x18003C6C0 (_FindMemBlockByAddress.c)
 *     WerpAddGatherToPEB @ 0x18003C7B8 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x18003C9D4 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     WerpRegisterRestart @ 0x1800648D4 (WerpRegisterRestart.c)
 *     WerpAddMetadataToPEB @ 0x180065004 (WerpAddMetadataToPEB.c)
 *     WerpUnregisterMetadata @ 0x1800650E8 (WerpUnregisterMetadata.c)
 *     _FindMetadataByKey @ 0x1800651CC (_FindMetadataByKey.c)
 *     WerpSetFlags @ 0x180088F8C (WerpSetFlags.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008AB4C (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpAddRuntimeDllToPEB @ 0x1800B0C54 (WerpAddRuntimeDllToPEB.c)
 *     WerpAddDumpCollectionToPEB @ 0x180168320 (WerpAddDumpCollectionToPEB.c)
 *     WerpGetHeaderFromProcess @ 0x180168470 (WerpGetHeaderFromProcess.c)
 *     _FindDumpCollectionByPid @ 0x180168A90 (_FindDumpCollectionByPid.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x180169F98 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpUnregisterDumpCollection @ 0x18016A370 (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18016A4E4 (WerpUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WerpValidatePebHeader(__int64 a1)
{
  if ( a1 )
    return wcsncmp((const wchar_t *)(a1 + 4), L"PEB_SIGNATURE", 0xEuLL) != 0 ? 0x80004005 : 0;
  DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 521);
  return 2147942487LL;
}
