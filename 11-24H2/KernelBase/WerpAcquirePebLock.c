/*
 * XREFs of WerpAcquirePebLock @ 0x18008B178
 * Callers:
 *     WerpAddMetadataToPEB @ 0x1800897A0 (WerpAddMetadataToPEB.c)
 *     WerpUnregisterFile @ 0x180089DC8 (WerpUnregisterFile.c)
 *     WerpAddGatherToPEB @ 0x18008A840 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x18008AD70 (WerpGetHeapHandle.c)
 *     WerpUnregisterMemoryBlock @ 0x18008AE8C (WerpUnregisterMemoryBlock.c)
 *     WerpCheckOkToRegister @ 0x18008B030 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x18008B43C (WerpInitPEBStore.c)
 *     WerpUnregisterMetadata @ 0x18008BDA4 (WerpUnregisterMetadata.c)
 *     WerpAddRuntimeDllToPEB @ 0x18008C180 (WerpAddRuntimeDllToPEB.c)
 *     WerpRegisterRestart @ 0x18008C678 (WerpRegisterRestart.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18008C83C (WerpUnregisterRuntimeExceptionModule.c)
 *     WerpSetFlags @ 0x18008CA28 (WerpSetFlags.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008D438 (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpUnregisterDumpCollection @ 0x180122480 (WerpUnregisterDumpCollection.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012632C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpAddDumpCollectionToPEB @ 0x18015B2A8 (WerpAddDumpCollectionToPEB.c)
 * Callees:
 *     SleepEx @ 0x18008CC10 (SleepEx.c)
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
