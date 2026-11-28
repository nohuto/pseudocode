/*
 * XREFs of WerpGetHeapHandle @ 0x18003C9D4
 * Callers:
 *     _DeleteElement @ 0x1800046D0 (_DeleteElement.c)
 *     WerpRegisterMemoryBlockInternal @ 0x18003C27C (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterMetadata @ 0x180064A0C (WerpRegisterMetadata.c)
 *     WerpRegisterFile @ 0x180064C7C (WerpRegisterFile.c)
 *     _DeleteElement_0 @ 0x1800791A8 (_DeleteElement_0.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x1800B0AAC (WerpRegisterRuntimeExceptionModule.c)
 *     _DeleteElement_1 @ 0x1801689D0 (_DeleteElement_1.c)
 *     WerpRegisterDumpCollection @ 0x18016A1A8 (WerpRegisterDumpCollection.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18016A4E4 (WerpUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 *     ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x18003CC34 (-WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 */

__int64 WerpGetHeapHandle()
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  __int64 v2; // rdi

  v0 = 0LL;
  v1 = WerpCurrentPeb();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1003LL);
    return 0LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1009LL);
    return 0LL;
  }
  v2 = *(_QWORD *)(v1 + 856);
  if ( v2 && (int)WerpValidatePebHeader(v2) >= 0 )
  {
    v0 = v2 + 2328;
    if ( (int)WerpValidateHeapSignature((struct WER_HEAP_MAIN_HEADER *)(v2 + 2328)) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid Heap\n", 1030);
      v0 = 0LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 1019);
  }
  RtlReleasePebLock();
  return v0;
}
