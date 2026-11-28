/*
 * XREFs of WerpRegisterRuntimeExceptionModule @ 0x1800B0AAC
 * Callers:
 *     WerRegisterRuntimeExceptionModule @ 0x1800B0AA0 (WerRegisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18003BC80 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     WerpGetHeapHandle @ 0x18003C9D4 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     ?StringCbCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180064EBC (-StringCbCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18007921C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpAddRuntimeDllToPEB @ 0x1800B0C54 (WerpAddRuntimeDllToPEB.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall WerpRegisterRuntimeExceptionModule(wchar_t *a1, __int64 a2)
{
  HRESULT v4; // ebx
  char *v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // r13d
  unsigned int v8; // r15d
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v10; // rsi
  char *v11; // rax
  int v13; // [rsp+80h] [rbp+18h] BYREF

  v4 = -2147467259;
  v5 = 0LL;
  v13 = 0;
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( a1 )
    {
      if ( (int)WerpInitPEBStore() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 5325);
      }
      else
      {
        v6 = -1LL;
        do
          ++v6;
        while ( a1[v6] );
        v7 = 2 * v6 + 2;
        v8 = 2 * v6 + 26;
        HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
        v10 = HeapHandle;
        if ( HeapHandle )
        {
          v11 = WerpHeapAlloc(HeapHandle, v8);
          v5 = v11;
          if ( v11 )
          {
            memset_0(v11, 0, v8);
            *((_QWORD *)v5 + 2) = a2;
            *((_DWORD *)v5 + 2) = v8;
            v4 = StringCbCopyW((wchar_t *)v5 + 12, v7, a1);
            if ( v4 < 0 )
            {
              DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR StringCbCopy failed\n", 5377LL);
            }
            else
            {
              v4 = WerpAddRuntimeDllToPEB(v5, &v13);
              if ( v4 < 0 )
                DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed register runtime crash dll\n", 5388LL);
            }
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 5355);
            v4 = -2147024882;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 5345);
        }
        if ( v4 < 0 || v13 )
        {
          if ( v5 )
            WerpHeapFree(v10, (void **)v5);
        }
      }
      return (unsigned int)v4;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments in call to function\n", 5319);
      return 2147942487LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 5313);
    return 2147947423LL;
  }
}
