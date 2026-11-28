/*
 * XREFs of ?WinLogonBootShell@@YAKH@Z @ 0x140041D88
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010670 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D490 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x1400459F8 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x1400AB778 (LaunchUmfdHostWithCurrentToken.c)
 *     TerminateUmfdHost @ 0x1400AB794 (TerminateUmfdHost.c)
 */

__int64 __fastcall WinLogonBootShell(int a1)
{
  int v2; // r14d
  BOOL v3; // edi
  __int64 result; // rax
  HANDLE EventW; // rax
  BOOL v6; // esi
  DWORD hHandle; // [rsp+58h] [rbp-B0h] BYREF
  int hHandle_4; // [rsp+5Ch] [rbp-ACh] BYREF
  _PROCESS_INFORMATION hHandle_8; // [rsp+60h] [rbp-A8h] BYREF
  ULONG ReturnLength[4]; // [rsp+78h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-80h] BYREF
  __int128 SystemInformation; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v13; // [rsp+108h] [rbp+0h]
  WCHAR ApplicationName[264]; // [rsp+118h] [rbp+10h] BYREF

  memset_0(ApplicationName, 0, 0x208uLL);
  StartupInfo.cb = 104;
  hHandle = 0;
  StartupInfo.lpReserved = 0LL;
  StartupInfo.lpDesktop = (LPWSTR)L"Default";
  memset(&StartupInfo.lpTitle, 0, 44);
  memset(&StartupInfo.lpReserved2, 0, 32);
  v2 = 0;
  SystemInformation = 0LL;
  v13 = 0LL;
  memset(&hHandle_8, 0, sizeof(hHandle_8));
  if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, ReturnLength) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
    v3 = a1 != 0;
  }
  else
  {
    v3 = a1 != 0;
    if ( (BYTE8(v13) & 1) != 0 && StringCchCopyW((unsigned __int16 *)ApplicationName, 0x104uLL, L"bootim.exe") >= 0 )
    {
      if ( CreateProcessW(ApplicationName, 0LL, 0LL, 0LL, 0, 0x400u, 0LL, 0LL, &StartupInfo, &hHandle_8) )
      {
        if ( !a1 )
        {
          CSession::SwitchDesktop((__int64)qword_1400E34D0, 2u, 0LL, 0, 0);
          v3 = 1;
        }
        v6 = LaunchUmfdHostWithCurrentToken() != 0;
        if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() && (int)DwmpStartWinlogonMouseThread() >= 0 )
          v2 = 1;
        WaitForSingleObject(hHandle_8.hProcess, 0xFFFFFFFF);
        GetExitCodeProcess(hHandle_8.hProcess, &hHandle);
        CloseHandle(hHandle_8.hThread);
        CloseHandle(hHandle_8.hProcess);
        if ( v2 )
          DwmpShutdownWinlogonMouseThread();
        if ( v6 )
          TerminateUmfdHost(1LL);
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
      }
    }
  }
  result = hHandle;
  if ( hHandle != 3010 && hHandle != 641 )
  {
    WinSqmSetDWORD(0LL, 10742LL, hHandle);
    result = 0LL;
    hHandle = 0;
  }
  if ( !(_DWORD)result )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\BootShellComplete");
    if ( EventW )
    {
      SetEvent(EventW);
      if ( v3 )
        CSession::SwitchDesktop((__int64)qword_1400E34D0, 0, 0LL, 0, 0);
      return 0LL;
    }
    result = 14LL;
    hHandle = 14;
  }
  if ( (_DWORD)result == 3010 || (_DWORD)result == 641 )
  {
    hHandle_4 = 1;
    RtlSetSystemBootStatus(RtlBsdItemBootGood, &hHandle_4, 4u, 0LL);
    return hHandle;
  }
  return result;
}
