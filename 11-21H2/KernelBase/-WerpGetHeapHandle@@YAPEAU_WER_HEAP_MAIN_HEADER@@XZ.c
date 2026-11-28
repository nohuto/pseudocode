/*
 * XREFs of ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18002C640
 * Callers:
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z @ 0x180006E00 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z.c)
 *     WerpRegisterMetadata @ 0x18002B2EC (WerpRegisterMetadata.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x18002B7AC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x18002BB6C (WerpRegisterFile.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z @ 0x18002BD84 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x18002C0D4 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z @ 0x18013A0A8 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z.c)
 *     WerpRegisterDumpCollection @ 0x18013B59C (WerpRegisterDumpCollection.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18013B8D8 (WerpUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18002C6FC (-WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18002C7F8 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18002C85C (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18002C8AC (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

struct _WER_HEAP_MAIN_HEADER *WerpGetHeapHandle(void)
{
  char *v0; // rbx
  struct _PEB *v1; // rdi
  char *WerRegistrationData; // rdi

  v0 = 0LL;
  v1 = WerpCurrentPeb();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 976LL);
    return 0LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 982LL);
    return 0LL;
  }
  WerRegistrationData = (char *)v1->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)WerRegistrationData) >= 0 )
  {
    v0 = WerRegistrationData + 2328;
    if ( (int)WerpValidateHeapSignature((struct _WER_HEAP_MAIN_HEADER *)(WerRegistrationData + 2328)) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid Heap\n", 1003);
      v0 = 0LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 992);
  }
  RtlReleasePebLock();
  return (struct _WER_HEAP_MAIN_HEADER *)v0;
}
