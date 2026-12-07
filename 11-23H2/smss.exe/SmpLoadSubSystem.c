/*
 * XREFs of SmpLoadSubSystem
 * Callers:
 *     SmpExecuteCommand
 * Callees:
 *     memset_0
 *     SmpAddKnownSubSys
 *     SmpCreateKnownSubSys
 *     SmpDeleteSubSys
 *     SmpDereferenceKnownSubSys
 *     SmpExecuteImage
 *     SmpSbCreateSession
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForSingleSubSys
 *     SmpWaitForSubSysStartup
 */

__int64 __fastcall SmpLoadSubSystem(
        PCUNICODE_STRING NtImagePathName,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING CommandLine,
        int a4,
        int a5,
        int a6)
{
  __int64 v10; // rcx
  __int64 result; // rax
  _DWORD *KnownSubSys; // rax
  __int64 v13; // rsi
  int v14; // r9d
  NTSTATUS Session; // edi
  __int64 v16; // r9
  signed __int32 v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rax
  _BYTE v20[16]; // [rsp+48h] [rbp-49h] BYREF
  _RTL_USER_PROCESS_INFORMATION ProcessParameters; // [rsp+58h] [rbp-39h] BYREF

  memset_0(&ProcessParameters, 0, sizeof(ProcessParameters));
  if ( (a6 & 0x10) != 0 )
  {
    v10 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    result = 3221225524LL;
    SmpGlobalLog[2 * v10 + 2] = 10109;
LABEL_3:
    SmpGlobalLog[2 * v10 + 3] = result;
    *(_QWORD *)&SmpGlobalLog[2 * v10 + 4] = NtImagePathName;
    return result;
  }
  KnownSubSys = SmpCreateKnownSubSys(0);
  v13 = (__int64)KnownSubSys;
  if ( !KnownSubSys )
  {
    v10 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    result = 3221225495LL;
    SmpGlobalLog[2 * v10 + 2] = 10125;
    goto LABEL_3;
  }
  KnownSubSys[16] = a4;
  SmpWaitForSubSysStartup(a4, 0, 0LL, (__int64)v20);
  SmpAddKnownSubSys((__int64)v20, (_DWORD *)v13);
  SmpUnlockKnownSubSysList((__int64)v20);
  Session = SmpExecuteImage(NtImagePathName, CurrentDirectory, CommandLine, v14, 0LL, a6 | 0x20u, &ProcessParameters);
  if ( Session >= 0 )
  {
    *(_QWORD *)(v13 + 32) = ProcessParameters.ProcessHandle;
    *(CLIENT_ID *)(v13 + 48) = ProcessParameters.ClientId;
    if ( ProcessParameters.ImageInformation.SubSystemType == 1
      || (Session = SmpSbCreateSession(a4, (void *)0xFFFFFFFFFFFFFFFFLL, (__int128 *)&ProcessParameters, v16, 0LL),
          Session >= 0) )
    {
      Session = NtResumeThread(ProcessParameters.ThreadHandle, 0LL);
      if ( Session >= 0 )
      {
        NtClose(ProcessParameters.ThreadHandle);
        Session = SmpWaitForSingleSubSys(v13);
        if ( Session < 0 )
        {
          v18 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
          SmpGlobalLog[2 * v18 + 2] = 10232;
          goto LABEL_8;
        }
      }
      else
      {
        v19 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
        SmpGlobalLog[2 * v19 + 2] = 10205;
        SmpGlobalLog[2 * v19 + 3] = Session;
        *(_QWORD *)&SmpGlobalLog[2 * v19 + 4] = CommandLine;
      }
    }
    NtTerminateProcess(ProcessParameters.ProcessHandle, Session);
    NtClose(ProcessParameters.ThreadHandle);
    goto LABEL_14;
  }
  v17 = _InterlockedIncrement(SmpGlobalLog) % 64;
  v18 = 2LL * v17;
  SmpGlobalLog[4 * v17 + 2] = 10170;
LABEL_8:
  SmpGlobalLog[2 * v18 + 3] = Session;
  *(_QWORD *)&SmpGlobalLog[2 * v18 + 4] = CommandLine;
LABEL_14:
  SmpDeleteSubSys((char *)v13);
  SmpDereferenceKnownSubSys((_BYTE *)v13);
  return (unsigned int)Session;
}
