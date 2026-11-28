/*
 * XREFs of WerpCheckOkToRegister @ 0x18003CA90
 * Callers:
 *     WerpRegisterMemoryBlockInternal @ 0x18003C27C (WerpRegisterMemoryBlockInternal.c)
 *     WerpUnregisterFile @ 0x18003C3EC (WerpUnregisterFile.c)
 *     WerpUnregisterMemoryBlock @ 0x18003C5D8 (WerpUnregisterMemoryBlock.c)
 *     WerpRegisterMetadata @ 0x180064A0C (WerpRegisterMetadata.c)
 *     WerpRegisterFile @ 0x180064C7C (WerpRegisterFile.c)
 *     WerpUnregisterMetadata @ 0x1800650E8 (WerpUnregisterMetadata.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x1800B0AAC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x180169F98 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x18016A1A8 (WerpRegisterDumpCollection.c)
 *     WerpUnregisterDumpCollection @ 0x18016A370 (WerpUnregisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 */

__int64 WerpCheckOkToRegister()
{
  __int64 v0; // rdi
  unsigned int v1; // ebx
  __int64 v2; // rdi

  v0 = WerpCurrentPeb();
  v1 = 0;
  if ( !v0 )
    return 1LL;
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpAcquirePebLock failed\n", 579);
    return 0LL;
  }
  else
  {
    v2 = *(_QWORD *)(v0 + 856);
    if ( v2 )
    {
      if ( (int)WerpValidatePebHeader(v2) < 0 )
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 596);
      else
        LOBYTE(v1) = *(_DWORD *)(v2 + 2264) == 0;
    }
    else
    {
      v1 = 1;
    }
    RtlReleasePebLock();
    return v1;
  }
}
