/*
 * XREFs of InitDebugHelpers @ 0x140038C88
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 */

__int64 __fastcall InitDebugHelpers(__int64 a1)
{
  BOOL v1; // ebx
  NTSTATUS v2; // ebx
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  HANDLE phNewTimer; // [rsp+48h] [rbp-10h] BYREF
  __int64 SystemInformation; // [rsp+70h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF
  DWORD Type; // [rsp+80h] [rbp+28h] BYREF
  int Data; // [rsp+88h] [rbp+30h] BYREF

  SystemInformation = a1;
  v1 = 1;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  if ( (_BYTE)SystemInformation || NtCurrentPeb()->BeingDebugged )
  {
    SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)MyUnhandledExceptionFilter);
    hKey = 0LL;
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x20019u,
           &hKey) )
    {
      goto LABEL_5;
    }
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"NoDebugThread", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 )
      v1 = Data == 0;
    RegCloseKey(hKey);
    if ( v1 )
    {
LABEL_5:
      v2 = NtSystemDebugControl(SysDbgRegisterForUmBreakInfo, 0LL, 0, 0LL, 0, 0LL);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          21LL,
          &WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
          (unsigned int)v2);
      }
      CreateTimerQueueTimer(
        &phNewTimer,
        0LL,
        (WAITORTIMERCALLBACK)WlpPeriodicBreak,
        (PVOID)((v2 < 0) - 1LL),
        0xEA60u,
        0xEA60u,
        0);
    }
  }
  return 0LL;
}
