/*
 * XREFs of WerpRegisterDumpCollection @ 0x18016A1A8
 * Callers:
 *     WerRegisterAdditionalProcess @ 0x180124700 (WerRegisterAdditionalProcess.c)
 * Callees:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18003BC80 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     WerpGetHeapHandle @ 0x18003C9D4 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18007921C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpAddDumpCollectionToPEB @ 0x180168320 (WerpAddDumpCollectionToPEB.c)
 *     WerpUnregisterDumpCollection @ 0x18016A370 (WerpUnregisterDumpCollection.c)
 */

__int64 __fastcall WerpRegisterDumpCollection(DWORD a1, int a2)
{
  int v4; // ebx
  void **v5; // rdi
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v8; // rsi
  char *v9; // rax

  v4 = -2147467259;
  v5 = 0LL;
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( a1 )
    {
      if ( (int)WerpInitPEBStore() >= 0 )
      {
        WerpUnregisterDumpCollection(a1);
        HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
        v8 = HeapHandle;
        if ( HeapHandle )
        {
          v9 = WerpHeapAlloc(HeapHandle, 0x10uLL);
          v5 = (void **)v9;
          if ( v9 )
          {
            *(_OWORD *)v9 = 0LL;
            *((_DWORD *)v9 + 2) = a1;
            *((_DWORD *)v9 + 3) = a2;
            v4 = WerpAddDumpCollectionToPEB(v9);
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2080);
            v4 = -2147024882;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2070);
        }
        if ( v4 < 0 )
        {
          if ( v5 )
            WerpHeapFree(v8, v5);
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2052);
      }
      return (unsigned int)v4;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2046);
      return 2147942487LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2037);
    return 2147947423LL;
  }
}
