/*
 * XREFs of SmpExecuteCommand
 * Callers:
 *     SmpLoadDataFromRegistry
 *     SmpLoadDeferredSubsystem
 *     SmpStartCsr
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystemsForMuSession
 * Callees:
 *     SmpExecuteImage
 *     SmpInvokeAutoChk
 *     SmpLoadSubSystem
 *     SmpParseCommandLine
 *     SmscpLoadSubSystem
 */

__int64 __fastcall SmpExecuteCommand(
        __int128 *CommandLine,
        int a2,
        __int64 a3,
        int a4,
        _RTL_USER_PROCESS_INFORMATION *ProcessParameters)
{
  _UNICODE_STRING *v8; // rsi
  int v9; // ebx
  int v10; // r9d
  signed __int32 v11; // ecx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // [rsp+20h] [rbp-50h]
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING Source; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING v18; // [rsp+60h] [rbp-10h] BYREF
  int v19; // [rsp+B8h] [rbp+48h] BYREF

  v19 = a4;
  if ( (a4 & 1) != 0 )
  {
    return 0LL;
  }
  v8 = &v18;
  if ( (a4 & 0x400) != 0 )
  {
    v8 = 0LL;
  }
  v9 = SmpParseCommandLine(CommandLine, &v19, &UnicodeString, v8, &Source);
  if ( v9 < 0 )
  {
    v11 = _InterlockedIncrement(SmpGlobalLog) % 64;
    v12 = 2LL * v11;
    SmpGlobalLog[4 * v11 + 2] = 9768;
    goto LABEL_23;
  }
  if ( (v19 & 4) != 0 )
  {
    if ( !SmpSoftBoot || SmpBugcheckRecovery )
    {
      v13 = SmpInvokeAutoChk(&UnicodeString, v8, &Source, v19);
LABEL_18:
      v9 = v13;
    }
  }
  else
  {
    if ( (v19 & 8) != 0 )
    {
      if ( SmpPrimarySmss )
      {
        v13 = SmpLoadSubSystem(&UnicodeString, v8, (PCUNICODE_STRING)CommandLine, a2, v15, v19);
      }
      else
      {
        v13 = SmscpLoadSubSystem(&UnicodeString, v8, (PCUNICODE_STRING)CommandLine, a2, v19);
      }
      goto LABEL_18;
    }
    if ( (v19 & 0x10) == 0 )
    {
      v13 = SmpExecuteImage(&UnicodeString, v8, (PCUNICODE_STRING)CommandLine, v10, 0LL, v19, ProcessParameters);
      goto LABEL_18;
    }
    v9 = -1073741772;
    v14 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v14 + 2] = 9811;
    SmpGlobalLog[2 * v14 + 3] = -1073741772;
    *(_QWORD *)&SmpGlobalLog[2 * v14 + 4] = CommandLine;
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&Source);
  if ( v8 )
  {
    RtlFreeUnicodeString(&v18);
  }
  if ( v9 >= 0 )
  {
    return (unsigned int)v9;
  }
  v12 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
  SmpGlobalLog[2 * v12 + 2] = 9844;
LABEL_23:
  *(_QWORD *)&SmpGlobalLog[2 * v12 + 4] = CommandLine;
  SmpGlobalLog[2 * v12 + 3] = v9;
  return (unsigned int)v9;
}
