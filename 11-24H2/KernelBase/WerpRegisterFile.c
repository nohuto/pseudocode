/*
 * XREFs of WerpRegisterFile @ 0x18008A9B0
 * Callers:
 *     WerRegisterFile @ 0x1801062A0 (WerRegisterFile.c)
 * Callees:
 *     WerpUnregisterFile @ 0x180089DC8 (WerpUnregisterFile.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18008A46C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpAddGatherToPEB @ 0x18008A840 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x18008AD70 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18008B030 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x18008B43C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18008B6EC (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?StringCbCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18008BF48 (-StringCbCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall WerpRegisterFile(wchar_t *String2, int a2, int a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // edi
  const CHAR *v11; // r8
  unsigned __int64 v13; // rcx
  unsigned int v14; // r13d
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v16; // rsi
  _WORD *v17; // rax
  _WORD *v18; // rdi
  __int16 v19; // cx
  __int16 v20; // dx
  int v21; // r15d
  __int16 v22; // dx
  int v23; // ebx
  int v24; // [rsp+20h] [rbp-58h]
  struct WER_HEAP_MAIN_HEADER *v25; // [rsp+40h] [rbp-38h]
  __int16 v26; // [rsp+90h] [rbp+18h]

  v26 = a3;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2278);
    return 2147947423LL;
  }
  if ( !String2 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid params\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2284);
    return 2147942487LL;
  }
  if ( (a3 & 0xFFFFFFFC) != 0 || (unsigned int)(a2 - 1) > 1 )
    return 2147942487LL;
  v6 = -1LL;
  do
    ++v6;
  while ( String2[v6] );
  v7 = v6 + 1;
  v8 = -1;
  v9 = -1;
  if ( (int)v6 + 1 >= (unsigned int)v6 )
    v9 = v6 + 1;
  v10 = v7 < (unsigned int)v6 ? 0x80070216 : 0;
  if ( v7 < (unsigned int)v6 )
  {
    v24 = 2306;
LABEL_11:
    v11 = "WER/CrashAPI/%u:%u: ERROR Arithmetic overflow when calculating filename size\n";
LABEL_12:
    DbgPrintEx(0x96u, 0, v11, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v24);
    return v10;
  }
  v13 = 2LL * v9;
  v14 = -1;
  if ( v13 <= 0xFFFFFFFF )
    v14 = 2 * v9;
  v10 = v13 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v13 > 0xFFFFFFFF )
  {
    v24 = 2314;
    goto LABEL_11;
  }
  if ( v14 < 0xFFFFFFE0 )
    v8 = v14 + 32;
  v10 = v14 >= 0xFFFFFFE0 ? 0x80070216 : 0;
  if ( v14 + 32 < 0x20 )
  {
    v24 = 2322;
    v11 = "WER/CrashAPI/%u:%u: ERROR Arithmetic overflow when calculating allocation size\n";
    goto LABEL_12;
  }
  if ( v8 > 0x228 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Final gather block size exceeds limit\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2328);
    return 2147942606LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2334);
    return 2147500037LL;
  }
  WerpUnregisterFile(String2);
  HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
  v16 = HeapHandle;
  v25 = HeapHandle;
  if ( HeapHandle )
  {
    v17 = WerpHeapAlloc(HeapHandle, v8);
    v18 = v17;
    if ( v17 )
    {
      memset_0(v17, 0, v8);
      v19 = v18[4] & 0x3FFF | 0x4000;
      v18[4] = v19;
      v20 = v18[8] ^ (v26 ^ v18[8]) & 0x7FFF;
      v18[8] = v20;
      v18[4] = v19 ^ (v8 ^ v19) & 0x3FFF;
      v21 = a2 - 1;
      if ( v21 )
      {
        if ( v21 != 1 )
          goto LABEL_27;
        v22 = v20 | 0x8000;
      }
      else
      {
        v22 = v20 & 0x7FFF;
      }
      v18[8] = v22;
LABEL_27:
      v23 = StringCbCopyW(v18 + 9, v14, String2);
      if ( v23 >= 0 )
        v23 = WerpAddGatherToPEB(v18);
      goto LABEL_33;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR OOM\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 2362);
    v23 = -2147024882;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the heap handle\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2352);
    v23 = -2147467259;
  }
  v18 = 0LL;
  v16 = v25;
LABEL_33:
  if ( v23 < 0 )
  {
    if ( v18 )
      WerpHeapFree(v16, (void **)v18);
  }
  return (unsigned int)v23;
}
