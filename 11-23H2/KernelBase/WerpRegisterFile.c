/*
 * XREFs of WerpRegisterFile @ 0x180064C7C
 * Callers:
 *     WerRegisterFile @ 0x180064C70 (WerRegisterFile.c)
 * Callees:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18003BC80 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpUnregisterFile @ 0x18003C3EC (WerpUnregisterFile.c)
 *     WerpAddGatherToPEB @ 0x18003C7B8 (WerpAddGatherToPEB.c)
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     WerpGetHeapHandle @ 0x18003C9D4 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     ?StringCbCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180064EBC (-StringCbCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18007921C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall WerpRegisterFile(wchar_t *String2, int a2, int a3)
{
  char *v6; // rdi
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // eax
  unsigned int v11; // r14d
  unsigned __int64 v12; // rcx
  unsigned int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // r8
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // r14
  char *v17; // rax
  __int16 v18; // cx
  __int16 v19; // bx
  int v20; // r13d
  __int16 v21; // bx
  int v22; // ebx
  __int64 v24; // r9

  v6 = 0LL;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2278);
    return 2147947423LL;
  }
  if ( !String2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2284);
    return 2147942487LL;
  }
  if ( (a3 & 0xFFFFFFFC) != 0 || (unsigned int)(a2 - 1) > 1 )
    return 2147942487LL;
  v7 = -1LL;
  do
    ++v7;
  while ( String2[v7] );
  v8 = v7 + 1;
  v9 = -1;
  v10 = -1;
  if ( (int)v7 + 1 >= (unsigned int)v7 )
    v10 = v7 + 1;
  v11 = v8 < (unsigned int)v7 ? 0x80070216 : 0;
  if ( v8 < (unsigned int)v7 )
  {
    v24 = 2306LL;
LABEL_36:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating filename size\n", v24);
    return v11;
  }
  v12 = 2LL * v10;
  v13 = -1;
  if ( v12 <= 0xFFFFFFFF )
    v13 = 2 * v10;
  v11 = v12 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v12 > 0xFFFFFFFF )
  {
    v24 = 2314LL;
    goto LABEL_36;
  }
  if ( v13 < 0xFFFFFFE0 )
    v9 = v13 + 32;
  v11 = v13 >= 0xFFFFFFE0 ? 0x80070216 : 0;
  if ( v13 + 32 < 0x20 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating allocation size\n", 2322LL);
    return v11;
  }
  if ( v9 > 0x228 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Final gather block size exceeds limit\n", 2328);
    return 2147942606LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2334);
    return 2147500037LL;
  }
  WerpUnregisterFile(String2, v14, v15);
  HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
  if ( HeapHandle )
  {
    v17 = WerpHeapAlloc(HeapHandle, v9);
    v6 = v17;
    if ( v17 )
    {
      memset_0(v17, 0, v9);
      v18 = *((_WORD *)v6 + 4) & 0x3FFF | 0x4000;
      *((_WORD *)v6 + 4) = v18;
      v19 = *((_WORD *)v6 + 8) ^ (*((_WORD *)v6 + 8) ^ a3) & 0x7FFF;
      *((_WORD *)v6 + 8) = v19;
      *((_WORD *)v6 + 4) = v18 ^ (v9 ^ v18) & 0x3FFF;
      v20 = a2 - 1;
      if ( v20 )
      {
        if ( v20 != 1 )
          goto LABEL_24;
        v21 = v19 | 0x8000;
      }
      else
      {
        v21 = v19 & 0x7FFF;
      }
      *((_WORD *)v6 + 8) = v21;
LABEL_24:
      v22 = StringCbCopyW((wchar_t *)v6 + 9, v13, String2);
      if ( v22 >= 0 )
        v22 = WerpAddGatherToPEB(v6);
      goto LABEL_29;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2362);
    v22 = -2147024882;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2352);
    v22 = -2147467259;
  }
LABEL_29:
  if ( v22 < 0 )
  {
    if ( v6 )
      WerpHeapFree(HeapHandle, v6);
  }
  return (unsigned int)v22;
}
