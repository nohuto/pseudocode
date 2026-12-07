/*
 * XREFs of ?WinLogonBootShell@@YAKH@Z
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     WinMain
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     __security_check_cookie
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     LaunchUmfdHostWithCurrentToken
 *     memset_0
 *     TerminateUmfdHost
 *     WPP_SF_l
 */

__int64 __fastcall WinLogonBootShell(int a1)
{
  int v2; // r14d
  NTSTATUS v3; // eax
  int v4; // r15d
  BOOL v5; // edi
  __int64 result; // rax
  HANDLE EventW; // rax
  BOOL v8; // esi
  DWORD hHandle; // [rsp+58h] [rbp-B0h] BYREF
  int hHandle_4; // [rsp+5Ch] [rbp-ACh] BYREF
  _PROCESS_INFORMATION hHandle_8; // [rsp+60h] [rbp-A8h] BYREF
  ULONG ReturnLength[4]; // [rsp+78h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-80h] BYREF
  __int128 SystemInformation; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v15; // [rsp+108h] [rbp+0h]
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
  v15 = 0LL;
  memset(&hHandle_8, 0, sizeof(hHandle_8));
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
        0x39u,
        (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
        v3);
    }
    v5 = a1 != 0;
  }
  else
  {
    v5 = a1 != 0;
    if ( (BYTE8(v15) & 1) != 0 && StringCchCopyW(ApplicationName, 0x104uLL, (size_t *)L"bootim.exe") >= 0 )
    {
      if ( CreateProcessW(ApplicationName, 0LL, 0LL, 0LL, 0, 0x400u, 0LL, 0LL, &StartupInfo, &hHandle_8) )
      {
        if ( !a1 )
        {
          CSession::SwitchDesktop((__int64)qword_1400E4520, 2u, 0LL, 0, 0);
          v5 = 1;
        }
        v8 = LaunchUmfdHostWithCurrentToken() != 0;
        if ( IsDwmpStartWinlogonMouseThreadPresent() && (int)DwmpStartWinlogonMouseThread() >= 0 )
        {
          v2 = 1;
        }
        WaitForSingleObject(hHandle_8.hProcess, 0xFFFFFFFF);
        GetExitCodeProcess(hHandle_8.hProcess, &hHandle);
        CloseHandle(hHandle_8.hThread);
        CloseHandle(hHandle_8.hProcess);
        if ( v2 )
        {
          DwmpShutdownWinlogonMouseThread();
        }
        if ( v8 )
        {
          TerminateUmfdHost(1);
        }
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Au,
          (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
          v4);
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
      if ( v5 )
      {
        CSession::SwitchDesktop((__int64)qword_1400E4520, 0, 0LL, 0, 0);
      }
      return 0LL;
    }
    result = 14LL;
    hHandle = 14;
  }
  if ( (_DWORD)result == 3010 || (_DWORD)result == 641 )
  {
    hHandle_4 = 1;
    RtlSetSystemBootStatus(RtlBsdItemBootGood, &hHandle_4, 4u);
    return hHandle;
  }
  return result;
}
