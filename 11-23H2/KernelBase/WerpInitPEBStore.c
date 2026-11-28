/*
 * XREFs of WerpInitPEBStore @ 0x18003C88C
 * Callers:
 *     WerpRegisterMemoryBlockInternal @ 0x18003C27C (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterRestart @ 0x1800648D4 (WerpRegisterRestart.c)
 *     WerpRegisterMetadata @ 0x180064A0C (WerpRegisterMetadata.c)
 *     WerpRegisterFile @ 0x180064C7C (WerpRegisterFile.c)
 *     WerpSetFlags @ 0x180088F8C (WerpSetFlags.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008AB4C (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x1800B0AAC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x180169F98 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x18016A1A8 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x18003E8A0 (-WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180064C40 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     VirtualAllocExNuma @ 0x18007AC40 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x180088160 (VirtualFreeEx.c)
 */

__int64 WerpInitPEBStore()
{
  unsigned int v0; // ebx
  __int64 v1; // rdi
  char *v2; // rax
  wchar_t *v3; // rsi
  void *v5; // rdx

  v0 = -2147467259;
  v1 = WerpCurrentPeb();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 648LL);
    return v0;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 654LL);
    return v0;
  }
  if ( *(_QWORD *)(v1 + 856) )
    goto LABEL_9;
  v2 = (char *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x968uLL, 0x3000u, 4u, 0xFFFFFFFF);
  v3 = (wchar_t *)v2;
  *(_QWORD *)(v1 + 856) = v2;
  if ( v2 )
  {
    if ( *((_WORD *)v2 + 1164) || (int)WerpHeapCreate((struct WER_HEAP_MAIN_HEADER *)(v2 + 2328)) >= 0 )
    {
      if ( StringCchCopyW(v3 + 2, 0xEuLL, L"PEB_SIGNATURE") >= 0 )
      {
        *(_DWORD *)v3 = 2408;
LABEL_9:
        v0 = 0;
        goto LABEL_13;
      }
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Could not set the peb signature\n", 699LL);
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapInitialize failed\n", 690LL);
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR VirtualAlloc failed\n", 672);
    v0 = -2147024882;
  }
LABEL_13:
  if ( (v0 & 0x80000000) != 0 )
  {
    v5 = *(void **)(v1 + 856);
    if ( v5 )
    {
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5, 0LL, 0x8000u);
      *(_QWORD *)(v1 + 856) = 0LL;
    }
  }
  RtlReleasePebLock();
  return v0;
}
