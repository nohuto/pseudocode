/*
 * XREFs of WerpAcquirePebLock @ 0x18003CB80
 * Callers:
 *     WerpUnregisterFile @ 0x18003C3EC (WerpUnregisterFile.c)
 *     WerpUnregisterMemoryBlock @ 0x18003C5D8 (WerpUnregisterMemoryBlock.c)
 *     WerpAddGatherToPEB @ 0x18003C7B8 (WerpAddGatherToPEB.c)
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     WerpGetHeapHandle @ 0x18003C9D4 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     WerpRegisterRestart @ 0x1800648D4 (WerpRegisterRestart.c)
 *     WerpAddMetadataToPEB @ 0x180065004 (WerpAddMetadataToPEB.c)
 *     WerpUnregisterMetadata @ 0x1800650E8 (WerpUnregisterMetadata.c)
 *     WerpSetFlags @ 0x180088F8C (WerpSetFlags.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008AB4C (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpAddRuntimeDllToPEB @ 0x1800B0C54 (WerpAddRuntimeDllToPEB.c)
 *     WerpAddDumpCollectionToPEB @ 0x180168320 (WerpAddDumpCollectionToPEB.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x180169F98 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpUnregisterDumpCollection @ 0x18016A370 (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18016A4E4 (WerpUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     SleepEx @ 0x18004A260 (SleepEx.c)
 */

__int64 WerpAcquirePebLock()
{
  unsigned int v0; // ebx
  int i; // edi

  v0 = -2147467259;
  for ( i = 0; i < 200; ++i )
  {
    if ( RtlTryAcquirePebLock() )
      return 0;
    SleepEx(0xAu, 0);
  }
  return v0;
}
