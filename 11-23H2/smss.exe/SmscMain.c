/*
 * XREFs of SmscMain
 * Callers:
 *     wmain
 * Callees:
 *     SmpLoadPnPSerializeSettings
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystemsForMuSession
 *     SmscpNotifySmOfFailure
 *     SmscpParseArgs
 */

char __fastcall SmscMain(unsigned int a1, __int64 a2, int a3)
{
  int v3; // eax
  int v6; // eax
  void *v7; // rcx
  int i; // eax
  __int64 v9; // rax
  int v10; // edx
  int v11; // ebx
  int SubSystemsForMuSession; // edx
  signed __int32 v13; // ecx
  __int64 v14; // rax
  signed __int32 v15; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  int v18; // [rsp+60h] [rbp+30h] BYREF
  LARGE_INTEGER Interval; // [rsp+68h] [rbp+38h] BYREF

  v3 = SmpDebug;
  if ( a3 )
  {
    v3 = a3;
  }
  SmpDefaultEnvironment = 0LL;
  SmpDebug = v3;
  RtlCreateTagHeap(*(HANDLE *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PWSTR)L"SMSC!", (PWSTR)L"PARS");
  RtlInitUnicodeString(&DestinationString, 0LL);
  v6 = SmscpParseArgs(a1, a2, &v18, &DestinationString);
  if ( v6 >= 0 )
  {
    v7 = *(void **)SmscpSharedWindow;
    *(_OWORD *)SmscpSharedWindow = 0LL;
    *(_DWORD *)SmscpSharedWindow = 0;
    NtSetEvent(v7, 0LL);
    Interval.QuadPart = -50000000LL;
    for ( i = RtlConnectToSm(0LL, 0LL, 0LL, (__int64)&SmpApiConnectionPort);
          ;
          i = RtlConnectToSm(0LL, 0LL, 0LL, (__int64)&SmpApiConnectionPort) )
    {
      v10 = i;
      if ( i >= 0 )
      {
        break;
      }
      v9 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v9 + 3] = v10;
      SmpGlobalLog[2 * v9 + 2] = 279;
      *(_QWORD *)&SmpGlobalLog[2 * v9 + 4] = a2;
      NtDelayExecution(0, &Interval);
      Interval.QuadPart = -50000000LL;
    }
    v11 = *(_DWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 704LL);
    SmpLoadPnPSerializeSettings();
    SubSystemsForMuSession = SmscpLoadSubSystemsForMuSession(v11);
    if ( SubSystemsForMuSession >= 0 )
    {
      v6 = SmscpExecuteInitialCommand(v11, &v18, (__int128 *)&DestinationString);
      SubSystemsForMuSession = v6;
      if ( v6 >= 0 )
      {
        return v6;
      }
      v15 = _InterlockedIncrement(SmpGlobalLog) % 64;
      v14 = 2LL * v15;
      SmpGlobalLog[4 * v15 + 2] = 326;
    }
    else
    {
      v13 = _InterlockedIncrement(SmpGlobalLog) % 64;
      v14 = 2LL * v13;
      SmpGlobalLog[4 * v13 + 2] = 306;
    }
    *(_QWORD *)&SmpGlobalLog[2 * v14 + 4] = a2;
    SmpGlobalLog[2 * v14 + 3] = SubSystemsForMuSession;
    SmscpNotifySmOfFailure();
  }
  if ( DestinationString.Buffer )
  {
    LOBYTE(v6) = RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, DestinationString.Buffer);
  }
  return v6;
}
