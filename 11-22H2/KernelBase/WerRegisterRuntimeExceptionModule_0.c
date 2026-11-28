/*
 * XREFs of WerRegisterRuntimeExceptionModule_0 @ 0x1800B0BBC
 * Callers:
 *     WerRegisterRuntimeExceptionModule @ 0x1800B0BB0 (WerRegisterRuntimeExceptionModule.c)
 * Callees:
 *     sub_18003BC80 @ 0x18003BC80 (sub_18003BC80.c)
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_18003C9D4 @ 0x18003C9D4 (sub_18003C9D4.c)
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_180064FCC @ 0x180064FCC (sub_180064FCC.c)
 *     sub_18007932C @ 0x18007932C (sub_18007932C.c)
 *     sub_1800B0D64 @ 0x1800B0D64 (sub_1800B0D64.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

HRESULT __stdcall WerRegisterRuntimeExceptionModule_0(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  HRESULT v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // r13d
  unsigned int v8; // r15d
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  char *v11; // rax
  int v13; // [rsp+80h] [rbp+18h] BYREF

  v4 = -2147467259;
  v5 = 0LL;
  v13 = 0;
  if ( (unsigned int)sub_18003CA90() )
  {
    if ( pwszOutOfProcessCallbackDll )
    {
      if ( (int)sub_18003C88C() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 5325);
      }
      else
      {
        v6 = -1LL;
        do
          ++v6;
        while ( pwszOutOfProcessCallbackDll[v6] );
        v7 = 2 * v6 + 2;
        v8 = 2 * v6 + 26;
        v9 = (_QWORD *)sub_18003C9D4();
        v10 = v9;
        if ( v9 )
        {
          v11 = sub_18003BC80(v9, v8);
          v5 = (__int64)v11;
          if ( v11 )
          {
            memset(v11, 0, v8);
            *(_QWORD *)(v5 + 16) = pContext;
            *(_DWORD *)(v5 + 8) = v8;
            v4 = sub_180064FCC((_WORD *)(v5 + 24), v7, (__int64)pwszOutOfProcessCallbackDll);
            if ( v4 < 0 )
            {
              DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR StringCbCopy failed\n", 5377LL);
            }
            else
            {
              v4 = sub_1800B0D64(v5, &v13);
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
            sub_18007932C(v10, v5);
        }
      }
      return v4;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments in call to function\n", 5319);
      return -2147024809;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 5313);
    return -2147019873;
  }
}
