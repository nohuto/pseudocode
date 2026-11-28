/*
 * XREFs of ?WerpInitPEBStore@@YAJXZ @ 0x18002C4F8
 * Callers:
 *     WerpRegisterRestart @ 0x18002B084 (WerpRegisterRestart.c)
 *     WerpSetFlags @ 0x18002B1BC (WerpSetFlags.c)
 *     WerpRegisterMetadata @ 0x18002B2EC (WerpRegisterMetadata.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x18002B7AC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x18002BB6C (WerpRegisterFile.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x18002C0D4 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x1800B69DC (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18013B38C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x18013B59C (WerpRegisterDumpCollection.c)
 * Callees:
 *     ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18002BAB8 (-WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18002C7F8 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18002C85C (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     VirtualAllocExNuma @ 0x18002CE60 (VirtualAllocExNuma.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     VirtualFreeEx @ 0x1800840B0 (VirtualFreeEx.c)
 */

__int64 WerpInitPEBStore(void)
{
  unsigned int v0; // ebx
  struct _PEB *v1; // rdi
  char *v2; // rax
  unsigned __int16 *v3; // rsi
  PVOID WerRegistrationData; // rdx

  v0 = -2147467259;
  v1 = WerpCurrentPeb();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 625LL);
    return v0;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 631LL);
    return v0;
  }
  if ( v1->WerRegistrationData )
    goto LABEL_9;
  v2 = (char *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x968uLL, 0x3000u, 4u, 0xFFFFFFFF);
  v3 = (unsigned __int16 *)v2;
  v1->WerRegistrationData = v2;
  if ( v2 )
  {
    if ( *((_WORD *)v2 + 1164) || (int)WerpHeapCreate((struct _WER_HEAP_MAIN_HEADER *)(v2 + 2328)) >= 0 )
    {
      if ( (int)StringCchCopyW(v3 + 2, 0xEuLL, L"PEB_SIGNATURE") >= 0 )
      {
        *(_DWORD *)v3 = 2408;
LABEL_9:
        v0 = 0;
        goto LABEL_13;
      }
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Could not set the peb signature\n", 676LL);
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapInitialize failed\n", 667LL);
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR VirtualAlloc failed\n", 649);
    v0 = -2147024882;
  }
LABEL_13:
  if ( (v0 & 0x80000000) != 0 )
  {
    WerRegistrationData = v1->WerRegistrationData;
    if ( WerRegistrationData )
    {
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, WerRegistrationData, 0LL, 0x8000u);
      v1->WerRegistrationData = 0LL;
    }
  }
  RtlReleasePebLock();
  return v0;
}
