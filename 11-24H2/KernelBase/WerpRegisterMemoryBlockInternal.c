/*
 * XREFs of WerpRegisterMemoryBlockInternal @ 0x18008A5D4
 * Callers:
 *     WerRegisterMemoryBlock @ 0x180102A80 (WerRegisterMemoryBlock.c)
 *     WerRegisterExcludedMemoryBlock @ 0x18012C760 (WerRegisterExcludedMemoryBlock.c)
 * Callees:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18008A46C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpAddGatherToPEB @ 0x18008A840 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x18008AD70 (WerpGetHeapHandle.c)
 *     WerpUnregisterMemoryBlock @ 0x18008AE8C (WerpUnregisterMemoryBlock.c)
 *     WerpCheckOkToRegister @ 0x18008B030 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x18008B43C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18008B6EC (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 */

__int64 __fastcall WerpRegisterMemoryBlockInternal(void *a1, unsigned int a2, unsigned int a3)
{
  int v6; // edi
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v8; // rsi
  void **v9; // rax
  void **v10; // rbx
  __int16 v11; // cx
  const CHAR *v13; // r8
  int v14; // [rsp+20h] [rbp-58h]
  struct WER_HEAP_MAIN_HEADER *v15; // [rsp+40h] [rbp-38h]

  v6 = -2147467259;
  if ( !a1 || !a2 )
  {
    v14 = 2685;
    v13 = "WER/CrashAPI/%u:%u: ERROR Invalid args passed\n";
LABEL_17:
    DbgPrintEx(0x96u, 0, v13, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v14);
    return 2147942487LL;
  }
  if ( a2 > 0x10000 && !a3 )
  {
    v14 = 2693;
    v13 = "WER/CrashAPI/%u:%u: ERROR Invalid args, too  big block\n";
    goto LABEL_17;
  }
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( (int)WerpInitPEBStore() < 0 )
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        2705);
      return (unsigned int)v6;
    }
    WerpUnregisterMemoryBlock(a1, a3);
    HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
    v8 = HeapHandle;
    v15 = HeapHandle;
    if ( HeapHandle )
    {
      v9 = (void **)WerpHeapAlloc(HeapHandle, 0x20uLL);
      v10 = v9;
      if ( v9 )
      {
        *(_OWORD *)v9 = 0LL;
        *((_OWORD *)v9 + 1) = 0LL;
        v11 = (_WORD)v9[1] & 0x3FFF | (a3 != 0 ? 0x8000 : 0);
        *((_WORD *)v9 + 4) = v11;
        v9[2] = a1;
        *((_DWORD *)v9 + 6) = a2;
        *((_WORD *)v9 + 4) = v11 & 0xC000 | 0x20;
        v6 = WerpAddGatherToPEB(v9);
        goto LABEL_12;
      }
      DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR OOM\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 2738);
      v6 = -2147024882;
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR WerpGetHeapHandle returned NULL\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        2728);
    }
    v10 = 0LL;
    v8 = v15;
LABEL_12:
    if ( v6 < 0 )
    {
      if ( v10 )
        WerpHeapFree(v8, v10);
    }
    return (unsigned int)v6;
  }
  DbgPrintEx(
    0x96u,
    0,
    "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    2699);
  return 2147947423LL;
}
