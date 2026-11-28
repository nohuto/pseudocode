/*
 * XREFs of WerRegisterAdditionalProcess_0 @ 0x1801717F8
 * Callers:
 *     WerRegisterAdditionalProcess @ 0x18012BE10 (WerRegisterAdditionalProcess.c)
 * Callees:
 *     sub_18003BC80 @ 0x18003BC80 (sub_18003BC80.c)
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_18003C9D4 @ 0x18003C9D4 (sub_18003C9D4.c)
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_18007932C @ 0x18007932C (sub_18007932C.c)
 *     sub_18016F970 @ 0x18016F970 (sub_18016F970.c)
 *     WerUnregisterAdditionalProcess_0 @ 0x1801719C0 (WerUnregisterAdditionalProcess_0.c)
 */

HRESULT __stdcall WerRegisterAdditionalProcess_0(DWORD processId, DWORD captureExtraInfoForThreadId)
{
  HRESULT v4; // ebx
  __int64 v5; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  char *v9; // rax

  v4 = -2147467259;
  v5 = 0LL;
  if ( (unsigned int)sub_18003CA90() )
  {
    if ( processId )
    {
      if ( (int)sub_18003C88C() >= 0 )
      {
        WerUnregisterAdditionalProcess_0(processId);
        v7 = (_QWORD *)sub_18003C9D4();
        v8 = v7;
        if ( v7 )
        {
          v9 = sub_18003BC80(v7, 0x10uLL);
          v5 = (__int64)v9;
          if ( v9 )
          {
            *(_OWORD *)v9 = 0LL;
            *((_DWORD *)v9 + 2) = processId;
            *((_DWORD *)v9 + 3) = captureExtraInfoForThreadId;
            v4 = sub_18016F970(v9);
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2080);
            v4 = -2147024882;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2070);
        }
        if ( v4 < 0 )
        {
          if ( v5 )
            sub_18007932C(v8, v5);
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2052);
      }
      return v4;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2046);
      return -2147024809;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2037);
    return -2147019873;
  }
}
