/*
 * XREFs of ?WerpCheckOkToRegister@@YAHXZ @ 0x18002C758
 * Callers:
 *     WerpRegisterMetadata @ 0x18002B2EC (WerpRegisterMetadata.c)
 *     WerpUnregisterMetadata @ 0x18002B4A8 (WerpUnregisterMetadata.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x18002B7AC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x18002BB6C (WerpRegisterFile.c)
 *     WerpUnregisterFile @ 0x18002BEE8 (WerpUnregisterFile.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x18002C0D4 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18002C244 (WerpUnregisterMemoryBlock.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18013B38C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x18013B59C (WerpRegisterDumpCollection.c)
 *     WerpUnregisterDumpCollection @ 0x18013B764 (WerpUnregisterDumpCollection.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18002C7F8 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18002C85C (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18002C8AC (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 WerpCheckOkToRegister(void)
{
  struct _PEB *v0; // rdi
  unsigned int v1; // ebx
  struct _WER_PEB_HEADER_BLOCK *WerRegistrationData; // rdi

  v0 = WerpCurrentPeb();
  v1 = 0;
  if ( !v0 )
    return 1LL;
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpAcquirePebLock failed\n", 557);
    return 0LL;
  }
  else
  {
    WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v0->WerRegistrationData;
    if ( WerRegistrationData )
    {
      if ( (int)WerpValidatePebHeader(WerRegistrationData) < 0 )
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 574);
      else
        LOBYTE(v1) = *((_DWORD *)WerRegistrationData + 566) == 0;
    }
    else
    {
      v1 = 1;
    }
    RtlReleasePebLock();
    return v1;
  }
}
