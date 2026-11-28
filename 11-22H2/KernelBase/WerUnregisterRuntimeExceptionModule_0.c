/*
 * XREFs of WerUnregisterRuntimeExceptionModule_0 @ 0x180171B34
 * Callers:
 *     WerUnregisterRuntimeExceptionModule @ 0x1800FB8F0 (WerUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     sub_18003C9D4 @ 0x18003C9D4 (sub_18003C9D4.c)
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 *     sub_18007932C @ 0x18007932C (sub_18007932C.c)
 */

HRESULT __stdcall WerUnregisterRuntimeExceptionModule_0(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  HRESULT v4; // ebx
  struct _PEB *v6; // rdi
  __int64 WerRegistrationData; // rdi
  _QWORD *v8; // r11
  _QWORD *v9; // rdx
  __int64 i; // rax
  unsigned __int16 *v11; // rcx
  int v12; // r10d
  int v13; // r8d
  __int64 v14; // rcx

  v4 = -2147467259;
  if ( pwszOutOfProcessCallbackDll )
  {
    v6 = sub_18003CB30();
    if ( v6 )
    {
      if ( (int)sub_18003CB80() >= 0 )
      {
        WerRegistrationData = (__int64)v6->WerRegistrationData;
        if ( WerRegistrationData && (int)sub_18003CBE4(WerRegistrationData) >= 0 )
        {
          v8 = (_QWORD *)sub_18003C9D4();
          v9 = 0LL;
          if ( v8 )
          {
            for ( i = *(_QWORD *)(WerRegistrationData + 2296); ; i = *(_QWORD *)i )
            {
              if ( !i )
              {
                v4 = -2147024894;
                goto LABEL_26;
              }
              v11 = (unsigned __int16 *)(i + 24);
              do
              {
                v12 = *(unsigned __int16 *)((char *)pwszOutOfProcessCallbackDll + (_QWORD)v11 - i - 24);
                v13 = *v11 - v12;
                if ( v13 )
                  break;
                ++v11;
              }
              while ( v12 );
              if ( !v13 && *(PVOID *)(i + 16) == pContext )
                break;
              v9 = (_QWORD *)i;
            }
            v14 = *(_QWORD *)i;
            if ( v9 )
              *v9 = v14;
            else
              *(_QWORD *)(WerRegistrationData + 2296) = v14;
            sub_18007932C(v8, i);
            v4 = 0;
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 5472LL);
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 5461LL);
        }
LABEL_26:
        RtlReleasePebLock();
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 5451LL);
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 5443LL);
    }
    return v4;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments in call to function\n", 5435);
    return -2147024809;
  }
}
