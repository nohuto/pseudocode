/*
 * XREFs of ?WinLogonBootShell@@YAKH@Z @ 0x1400343BC
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022440 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x14003ED5C (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x140095004 (LaunchUmfdHostWithCurrentToken.c)
 *     TerminateUmfdHost @ 0x140095020 (TerminateUmfdHost.c)
 */

__int64 __fastcall WinLogonBootShell(int a1)
{
  int v2; // r14d
  NTSTATUS v3; // eax
  unsigned __int32 v4; // r15d
  BOOL v5; // edi
  __int64 result; // rax
  HANDLE EventW; // rax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  BOOL v12; // esi
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+70h] [rbp-98h]
  ULONG ReturnLength[4]; // [rsp+78h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-80h] BYREF
  __int128 SystemInformation; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v18; // [rsp+108h] [rbp+0h]
  WCHAR ApplicationName[264]; // [rsp+118h] [rbp+10h] BYREF

  memset_0(ApplicationName, 0, 0x208uLL);
  StartupInfo.cb = 104;
  LODWORD(ProcessInformation.hProcess) = 0;
  StartupInfo.lpReserved = 0LL;
  StartupInfo.lpDesktop = (LPWSTR)L"Default";
  memset(&StartupInfo.lpTitle, 0, 44);
  memset(&StartupInfo.lpReserved2, 0, 32);
  v14 = 0LL;
  v2 = 0;
  SystemInformation = 0LL;
  v18 = 0LL;
  *(_OWORD *)&ProcessInformation.hThread = 0LL;
  v3 = NtQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, ReturnLength);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56LL,
        &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids,
        (unsigned int)v3);
    }
    v5 = a1 != 0;
  }
  else
  {
    v5 = a1 != 0;
    if ( (BYTE8(v18) & 1) != 0 )
    {
      v8 = 260LL;
      v9 = ApplicationName;
      do
      {
        if ( v8 == -2147483386 )
          break;
        v10 = *(WCHAR *)((char *)v9 + (char *)L"bootim.exe" - (char *)ApplicationName);
        if ( !v10 )
          break;
        *v9++ = v10;
        --v8;
      }
      while ( v8 );
      v11 = v9 - 1;
      if ( v8 )
        v11 = v9;
      *v11 = 0;
      if ( v8 )
      {
        if ( CreateProcessW(
               ApplicationName,
               0LL,
               0LL,
               0LL,
               0,
               0x400u,
               0LL,
               0LL,
               &StartupInfo,
               (LPPROCESS_INFORMATION)&ProcessInformation.hThread) )
        {
          if ( !a1 )
          {
            CSession::SwitchDesktop((__int64)qword_1400CBEE0, 2u, 0LL, 0, 0);
            v5 = 1;
          }
          v12 = LaunchUmfdHostWithCurrentToken() != 0;
          if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() && (int)DwmpStartWinlogonMouseThread() >= 0 )
            v2 = 1;
          WaitForSingleObject(ProcessInformation.hThread, 0xFFFFFFFF);
          GetExitCodeProcess(ProcessInformation.hThread, (LPDWORD)&ProcessInformation);
          CloseHandle(*(HANDLE *)&ProcessInformation.dwProcessId);
          CloseHandle(ProcessInformation.hThread);
          if ( v2 )
            DwmpShutdownWinlogonMouseThread();
          if ( v12 )
            TerminateUmfdHost(1LL);
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v4);
        }
      }
    }
  }
  result = LODWORD(ProcessInformation.hProcess);
  if ( LODWORD(ProcessInformation.hProcess) != 3010 && LODWORD(ProcessInformation.hProcess) != 641 )
  {
    WinSqmSetDWORD(0LL, 10742LL, LODWORD(ProcessInformation.hProcess));
    result = 0LL;
    LODWORD(ProcessInformation.hProcess) = 0;
  }
  if ( !(_DWORD)result )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\BootShellComplete");
    if ( EventW )
    {
      SetEvent(EventW);
      if ( v5 )
        CSession::SwitchDesktop((__int64)qword_1400CBEE0, 0, 0LL, 0, 0);
      return 0LL;
    }
    result = 14LL;
    LODWORD(ProcessInformation.hProcess) = 14;
  }
  if ( (_DWORD)result == 3010 || (_DWORD)result == 641 )
  {
    HIDWORD(ProcessInformation.hProcess) = 1;
    RtlSetSystemBootStatus(RtlBsdItemBootGood, (char *)&ProcessInformation.hProcess + 4, 4u, 0LL);
    return LODWORD(ProcessInformation.hProcess);
  }
  return result;
}
