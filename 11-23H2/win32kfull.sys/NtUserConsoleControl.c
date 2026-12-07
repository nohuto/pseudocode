/*
 * XREFs of NtUserConsoleControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     UserSetLastError
 *     UserSetLastStatus
 *     xxxConsoleControl
 */

NTSTATUS NtUserConsoleControl(CONSOLECONTROL Command, PVOID ConsoleInformation, ULONG ConsoleInformationLength)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  SIZE_T v10; // rsi
  NTSTATUS v11; // ebx
  __int128 Src; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]

  Src = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (unsigned int)Command > ConsoleSetWindowOwner )
  {
    v11 = STATUS_UNSUCCESSFUL;
    UserSetLastStatus(STATUS_INVALID_PARAMETER, 1);
  }
  else if ( ConsoleInformationLength > 0x18 )
  {
    v11 = STATUS_INVALID_PARAMETER;
  }
  else if ( ConsoleInformation && ConsoleInformationLength )
  {
    v10 = ConsoleInformationLength;
    ProbeForRead(ConsoleInformation, ConsoleInformationLength, 2u);
    memmove(&Src, ConsoleInformation, ConsoleInformationLength);
    v11 = xxxConsoleControl(Command, (struct _CONSOLE_PROCESS_INFO *)&Src, ConsoleInformationLength);
    ProbeForWrite(ConsoleInformation, v10, 2u);
    memmove(ConsoleInformation, &Src, v10);
  }
  else
  {
    v11 = STATUS_INVALID_PARAMETER;
  }
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return v11;
}
