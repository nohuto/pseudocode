/*
 * XREFs of WerpRegisterMemoryBlockInternal @ 0x18003C27C
 * Callers:
 *     WerRegisterMemoryBlock @ 0x180084AD0 (WerRegisterMemoryBlock.c)
 *     WerRegisterExcludedMemoryBlock @ 0x180124720 (WerRegisterExcludedMemoryBlock.c)
 * Callees:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18003BC80 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18003C5D8 (WerpUnregisterMemoryBlock.c)
 *     WerpAddGatherToPEB @ 0x18003C7B8 (WerpAddGatherToPEB.c)
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     WerpGetHeapHandle @ 0x18003C9D4 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18007921C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 */

__int64 __fastcall WerpRegisterMemoryBlockInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r15d
  int v4; // r14d
  int v6; // ebx
  char *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v15; // rsi
  char *v16; // rax
  __int16 v17; // cx

  v3 = a3;
  v4 = a2;
  v6 = -2147467259;
  v7 = 0LL;
  if ( !a1 || !(_DWORD)a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args passed\n", 2685LL);
    return 2147942487LL;
  }
  if ( (unsigned int)a2 > 0x10000 && !(_DWORD)a3 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args, too  big block\n", 2693LL);
    return 2147942487LL;
  }
  if ( (unsigned int)WerpCheckOkToRegister(a1, a2, a3) )
  {
    if ( (int)WerpInitPEBStore(v9, v8, v10) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2705);
    }
    else
    {
      WerpUnregisterMemoryBlock(a1, v3);
      HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle(v12, v11, v13);
      v15 = HeapHandle;
      if ( HeapHandle )
      {
        v16 = WerpHeapAlloc(HeapHandle, 0x20uLL);
        v7 = v16;
        if ( v16 )
        {
          *(_OWORD *)v16 = 0LL;
          *((_OWORD *)v16 + 1) = 0LL;
          v17 = *((_WORD *)v16 + 4) & 0x3FFF | (v3 != 0 ? 0x8000 : 0);
          *((_WORD *)v16 + 4) = v17;
          *((_QWORD *)v16 + 2) = a1;
          *((_DWORD *)v16 + 6) = v4;
          *((_WORD *)v16 + 4) = v17 & 0xC000 | 0x20;
          v6 = WerpAddGatherToPEB(v16);
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2738);
          v6 = -2147024882;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpGetHeapHandle returned NULL\n", 2728);
      }
      if ( v6 < 0 )
      {
        if ( v7 )
          WerpHeapFree(v15, v7);
      }
    }
    return (unsigned int)v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2699);
    return 2147947423LL;
  }
}
