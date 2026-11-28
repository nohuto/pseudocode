/*
 * XREFs of WerpRegisterMetadata @ 0x18002B2EC
 * Callers:
 *     WerRegisterCustomMetadata @ 0x18002B2E0 (WerRegisterCustomMetadata.c)
 * Callees:
 *     WerpUnregisterMetadata @ 0x18002B4A8 (WerpUnregisterMetadata.c)
 *     ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x18002B58C (-WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18002BDF8 (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18002C4F8 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18002C640 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x18002C758 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x18002C8FC (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpStringIsValidXmlElementName@@YAHPEBG@Z @ 0x18002CEE4 (-WerpStringIsValidXmlElementName@@YAHPEBG@Z.c)
 *     ?WerpStringOnlyContainsChars@@YAHPEBG0@Z @ 0x18002CF6C (-WerpStringOnlyContainsChars@@YAHPEBG0@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall WerpRegisterMetadata(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v4; // ebx
  unsigned __int16 *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v9; // rsi
  unsigned __int16 *v10; // rax
  int v12; // r9d

  v4 = -2147467259;
  v5 = 0LL;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2103);
    return 2147947423LL;
  }
  if ( !a1 || !a2 )
  {
    v12 = 2110;
    goto LABEL_28;
  }
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a1[v7] );
  do
    ++v6;
  while ( a2[v6] );
  if ( (unsigned int)v7 >= 0x40 || (unsigned int)v6 >= 0x80 )
  {
    v12 = 2120;
    goto LABEL_28;
  }
  if ( !(unsigned int)WerpStringIsValidXmlElementName(a1)
    || !(unsigned int)WerpStringOnlyContainsChars(
                        a2,
                        L" ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789!\"#$%&'()*+,-./:;<=>?@{}|~[]\\^_`") )
  {
    v12 = 2127;
LABEL_28:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", v12);
    return 2147942487LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2133);
  }
  else
  {
    WerpUnregisterMetadata(a1);
    HeapHandle = WerpGetHeapHandle();
    v9 = HeapHandle;
    if ( HeapHandle )
    {
      v10 = (unsigned __int16 *)WerpHeapAlloc(HeapHandle, 0x188uLL);
      v5 = v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0x188uLL);
        v4 = StringCchCopyW(v5 + 4, 0x40uLL, a1);
        if ( v4 >= 0 )
        {
          v4 = StringCchCopyW(v5 + 68, 0x80uLL, a2);
          if ( v4 >= 0 )
            v4 = WerpAddMetadataToPEB((struct _WER_METADATA *)v5);
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2161);
        v4 = -2147024882;
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2151);
    }
    if ( v4 < 0 )
    {
      if ( v5 )
        WerpHeapFree(v9, v5);
    }
  }
  return (unsigned int)v4;
}
