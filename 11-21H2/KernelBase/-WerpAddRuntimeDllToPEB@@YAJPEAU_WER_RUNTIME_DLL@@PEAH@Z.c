/*
 * XREFs of ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z @ 0x18002B954
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x18002B7AC (WerpRegisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18002C7F8 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18002C85C (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18002C8AC (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpAddRuntimeDllToPEB(struct _WER_RUNTIME_DLL *a1, int *a2)
{
  unsigned int v4; // ebx
  struct _PEB *v5; // rsi
  struct _WER_PEB_HEADER_BLOCK *WerRegistrationData; // rsi
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  unsigned int v10; // eax
  unsigned __int16 *v11; // rax
  int v12; // r9d
  int v13; // edx

  v4 = -2147467259;
  if ( a1 && a2 )
  {
    *a2 = 0;
    v5 = WerpCurrentPeb();
    if ( !v5 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 5211LL);
      return v4;
    }
    if ( (int)WerpAcquirePebLock() < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 5219LL);
      return v4;
    }
    WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v5->WerRegistrationData;
    if ( !WerRegistrationData || (int)WerpValidatePebHeader(WerRegistrationData) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 5229);
      goto LABEL_27;
    }
    v7 = (_QWORD *)*((_QWORD *)WerRegistrationData + 287);
    if ( v7 )
    {
      do
      {
        v11 = (unsigned __int16 *)(v7 + 3);
        do
        {
          v12 = *(unsigned __int16 *)((char *)v11 + a1 - (struct _WER_RUNTIME_DLL *)v7);
          v13 = *v11 - v12;
          if ( v13 )
            break;
          ++v11;
        }
        while ( v12 );
        if ( !v13 && v7[2] == *((_QWORD *)a1 + 2) )
        {
          *a2 = 1;
          goto LABEL_9;
        }
        v7 = (_QWORD *)*v7;
      }
      while ( v7 );
      v8 = (_QWORD *)*((_QWORD *)WerRegistrationData + 287);
      v9 = 0LL;
      v10 = 0;
      while ( v8 )
      {
        v9 = v8;
        v8 = (_QWORD *)*v8;
        ++v10;
      }
      if ( v10 >= 0x10 )
      {
        v4 = -2147024774;
        goto LABEL_27;
      }
      if ( v9 )
        *v9 = a1;
      else
        *((_QWORD *)WerRegistrationData + 287) = a1;
      *(_QWORD *)a1 = 0LL;
    }
    else
    {
      *(_QWORD *)a1 = 0LL;
      *((_QWORD *)WerRegistrationData + 287) = a1;
    }
LABEL_9:
    v4 = 0;
LABEL_27:
    RtlReleasePebLock();
    return v4;
  }
  DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 5201);
  return 2147942487LL;
}
