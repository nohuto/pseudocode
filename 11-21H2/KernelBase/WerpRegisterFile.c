/*
 * XREFs of WerpRegisterFile @ 0x18002BB6C
 * Callers:
 *     WerRegisterFile @ 0x18002BB60 (WerRegisterFile.c)
 * Callees:
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18002BDF8 (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpUnregisterFile @ 0x18002BEE8 (WerpUnregisterFile.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x18002C424 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18002C4F8 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18002C640 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x18002C758 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x18002C8FC (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CDEC (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall WerpRegisterFile(wchar_t *String2, int a2, int a3)
{
  _WORD *v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  unsigned int v9; // ebx
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v11; // r14
  _WORD *v12; // rax
  __int16 v13; // cx
  __int16 v14; // dx
  int v15; // r13d
  __int16 v16; // dx
  int v17; // ebx
  int v19; // r9d
  __int16 v20; // [rsp+80h] [rbp+18h]

  v20 = a3;
  v6 = 0LL;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2242);
    return 2147947423LL;
  }
  if ( !String2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2248);
    return 2147942487LL;
  }
  if ( (a3 & 0xFFFFFFFC) != 0 || (unsigned int)(a2 - 1) > 1 )
    return 2147942487LL;
  v7 = -1LL;
  do
    ++v7;
  while ( String2[v7] );
  if ( (int)v7 + 1 < (unsigned int)v7 )
  {
    v19 = 2270;
    goto LABEL_37;
  }
  v8 = 2LL * (unsigned int)(v7 + 1);
  v9 = -1;
  if ( v8 > 0xFFFFFFFF )
  {
    v19 = 2278;
LABEL_37:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating filename size\n", v19);
    return 2147942934LL;
  }
  if ( (unsigned int)v8 < 0xFFFFFFE0 )
    v9 = v8 + 32;
  if ( (unsigned int)(v8 + 32) < 0x20 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating allocation size\n", 2286);
    return (unsigned int)v8 >= 0xFFFFFFE0 ? 0x80070216 : 0;
  }
  if ( v9 > 0x228 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Final gather block size exceeds limit\n", 2292);
    return 2147942606LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2298);
    return 2147500037LL;
  }
  WerpUnregisterFile(String2);
  HeapHandle = WerpGetHeapHandle();
  v11 = HeapHandle;
  if ( HeapHandle )
  {
    v12 = WerpHeapAlloc(HeapHandle, v9);
    v6 = v12;
    if ( v12 )
    {
      memset_0(v12, 0, v9);
      v13 = v6[4] & 0x3FFF | 0x4000;
      v6[4] = v13;
      v14 = v6[8] ^ (v20 ^ v6[8]) & 0x7FFF;
      v6[8] = v14;
      v6[4] = v13 ^ (v9 ^ v13) & 0x3FFF;
      v15 = a2 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
          goto LABEL_20;
        v16 = v14 | 0x8000;
      }
      else
      {
        v16 = v14 & 0x7FFF;
      }
      v6[8] = v16;
LABEL_20:
      v17 = StringCbCopyW(v6 + 9, (unsigned int)v8, String2);
      if ( v17 >= 0 )
        v17 = WerpAddGatherToPEB((struct _WER_GATHER *)v6);
      goto LABEL_25;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2326);
    v17 = -2147024882;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2316);
    v17 = -2147467259;
  }
LABEL_25:
  if ( v17 < 0 )
  {
    if ( v6 )
      WerpHeapFree(v11, v6);
  }
  return (unsigned int)v17;
}
