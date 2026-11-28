/*
 * XREFs of WerpRegisterDumpCollection @ 0x18015B420
 * Callers:
 *     WerRegisterAdditionalProcess @ 0x18012C740 (WerRegisterAdditionalProcess.c)
 * Callees:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18008A46C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x18008AD70 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18008B030 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x18008B43C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18008B6EC (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpUnregisterDumpCollection @ 0x180122480 (WerpUnregisterDumpCollection.c)
 *     WerpAddDumpCollectionToPEB @ 0x18015B2A8 (WerpAddDumpCollectionToPEB.c)
 */

__int64 __fastcall WerpRegisterDumpCollection(unsigned int a1, int a2)
{
  int v4; // edi
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v7; // rsi
  void **v8; // rbx
  char *v9; // rax
  struct WER_HEAP_MAIN_HEADER *v10; // [rsp+40h] [rbp-18h]

  v4 = -2147467259;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2037);
    return 2147947423LL;
  }
  if ( !a1 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid params\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2046);
    return 2147942487LL;
  }
  if ( (int)WerpInitPEBStore() >= 0 )
  {
    WerpUnregisterDumpCollection(a1);
    HeapHandle = WerpGetHeapHandle();
    v7 = HeapHandle;
    v10 = HeapHandle;
    if ( HeapHandle )
    {
      v9 = WerpHeapAlloc(HeapHandle, 0x10uLL);
      v8 = (void **)v9;
      if ( v9 )
      {
        *(_OWORD *)v9 = 0LL;
        *((_DWORD *)v9 + 2) = a1;
        *((_DWORD *)v9 + 3) = a2;
        v4 = WerpAddDumpCollectionToPEB(v9);
LABEL_14:
        if ( v4 < 0 )
        {
          if ( v8 )
            WerpHeapFree(v7, v8);
        }
        return (unsigned int)v4;
      }
      DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR OOM\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 2080);
      v4 = -2147024882;
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR Unable to get the heap handle\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        2070);
    }
    v8 = 0LL;
    v7 = v10;
    goto LABEL_14;
  }
  DbgPrintEx(
    0x96u,
    0,
    "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    2052);
  return (unsigned int)v4;
}
