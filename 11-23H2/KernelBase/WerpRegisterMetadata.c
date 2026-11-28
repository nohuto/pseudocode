/*
 * XREFs of WerpRegisterMetadata @ 0x180064A0C
 * Callers:
 *     WerRegisterCustomMetadata @ 0x180064A00 (WerRegisterCustomMetadata.c)
 * Callees:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18003BC80 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     WerpGetHeapHandle @ 0x18003C9D4 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180064C40 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     WerpStringIsValidXmlElementName @ 0x180064F44 (WerpStringIsValidXmlElementName.c)
 *     WerpStringOnlyContainsChars @ 0x180064FC8 (WerpStringOnlyContainsChars.c)
 *     WerpAddMetadataToPEB @ 0x180065004 (WerpAddMetadataToPEB.c)
 *     WerpUnregisterMetadata @ 0x1800650E8 (WerpUnregisterMetadata.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18007921C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall WerpRegisterMetadata(wchar_t *String1, wchar_t *a2)
{
  int v4; // ebx
  wchar_t *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v9; // r14
  wchar_t *v10; // rcx
  _OWORD *v11; // rax
  __int64 v12; // r8
  int v14; // r9d
  _BYTE v15[400]; // [rsp+40h] [rbp-1A8h] BYREF

  v4 = -2147467259;
  v5 = 0LL;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2139);
    return 2147947423LL;
  }
  if ( !String1 || !a2 )
  {
    v14 = 2146;
    goto LABEL_30;
  }
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( String1[v7] );
  do
    ++v6;
  while ( a2[v6] );
  if ( (unsigned int)v7 >= 0x40 || (unsigned int)v6 >= 0x80 )
  {
    v14 = 2156;
    goto LABEL_30;
  }
  if ( !(unsigned int)WerpStringIsValidXmlElementName(String1)
    || !(unsigned int)WerpStringOnlyContainsChars(
                        a2,
                        L" ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789!\"#$%&'()*+,-./:;<=>?@{}|~[]\\^_`") )
  {
    v14 = 2163;
LABEL_30:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", v14);
    return 2147942487LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2169);
  }
  else
  {
    WerpUnregisterMetadata(String1);
    HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
    v9 = HeapHandle;
    if ( HeapHandle )
    {
      v5 = (wchar_t *)WerpHeapAlloc(HeapHandle, 0x188uLL);
      if ( v5 )
      {
        memset_0(v15, 0, 0x188uLL);
        v10 = v5;
        v11 = v15;
        v12 = 3LL;
        do
        {
          *(_OWORD *)v10 = *v11;
          *((_OWORD *)v10 + 1) = v11[1];
          *((_OWORD *)v10 + 2) = v11[2];
          *((_OWORD *)v10 + 3) = v11[3];
          *((_OWORD *)v10 + 4) = v11[4];
          *((_OWORD *)v10 + 5) = v11[5];
          *((_OWORD *)v10 + 6) = v11[6];
          v10 += 64;
          *((_OWORD *)v10 - 1) = v11[7];
          v11 += 8;
          --v12;
        }
        while ( v12 );
        *(_QWORD *)v10 = *(_QWORD *)v11;
        v4 = StringCchCopyW(v5 + 4, 0x40uLL, String1);
        if ( v4 >= 0 )
        {
          v4 = StringCchCopyW(v5 + 68, 0x80uLL, a2);
          if ( v4 >= 0 )
            v4 = WerpAddMetadataToPEB(v5);
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2197);
        v4 = -2147024882;
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2187);
    }
    if ( v4 < 0 )
    {
      if ( v5 )
        WerpHeapFree(v9, v5);
    }
  }
  return (unsigned int)v4;
}
