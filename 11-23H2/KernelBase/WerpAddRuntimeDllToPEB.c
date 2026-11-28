/*
 * XREFs of WerpAddRuntimeDllToPEB @ 0x1800B0C54
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800B0AAC (WerpRegisterRuntimeExceptionModule.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpAddRuntimeDllToPEB(char *a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  struct _PEB *v5; // rsi
  __int64 WerRegistrationData; // rsi
  _QWORD *v7; // rcx
  char *v8; // rcx
  char **v9; // rdx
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
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 5186LL);
      return v4;
    }
    if ( (int)WerpAcquirePebLock() < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 5194LL);
      return v4;
    }
    WerRegistrationData = (__int64)v5->WerRegistrationData;
    if ( !WerRegistrationData || (int)WerpValidatePebHeader(WerRegistrationData) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 5204);
      goto LABEL_27;
    }
    v7 = *(_QWORD **)(WerRegistrationData + 2296);
    if ( v7 )
    {
      do
      {
        v11 = (unsigned __int16 *)(v7 + 3);
        do
        {
          v12 = *(unsigned __int16 *)((char *)v11 + a1 - (char *)v7);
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
      v8 = *(char **)(WerRegistrationData + 2296);
      v9 = 0LL;
      v10 = 0;
      while ( v8 )
      {
        v9 = (char **)v8;
        v8 = *(char **)v8;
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
        *(_QWORD *)(WerRegistrationData + 2296) = a1;
      *(_QWORD *)a1 = 0LL;
    }
    else
    {
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(WerRegistrationData + 2296) = a1;
    }
LABEL_9:
    v4 = 0;
LABEL_27:
    RtlReleasePebLock();
    return v4;
  }
  DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 5176);
  return 2147942487LL;
}
