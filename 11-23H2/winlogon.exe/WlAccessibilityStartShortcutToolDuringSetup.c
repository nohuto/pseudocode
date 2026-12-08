/*
 * XREFs of ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callees:
 *     ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 *     WPP_SF_S
 */

__int64 __fastcall WlAccessibilityStartShortcutToolDuringSetup(CSession **a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r14d
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v5; // dx
  DWORD LastError; // eax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  void *AccessibilityJobObject; // rax
  void *v10; // r14
  BYTE Data[4]; // [rsp+50h] [rbp-158h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-154h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-150h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-148h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-140h] BYREF
  DWORD Type[4]; // [rsp+80h] [rbp-128h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-118h] BYREF
  WCHAR CommandLine[64]; // [rsp+100h] [rbp-A8h] BYREF

  v2 = 0;
  *(_DWORD *)Data = 1;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v3 = *((_DWORD *)*a1 + 44);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x7Du, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v3);
  }
  switch ( v3 )
  {
    case 0xFFFFFFF7:
      if ( (int)StringCchPrintfW(
                  CommandLine,
                  64LL,
                  L"%s %s %s",
                  L"atbroker.exe",
                  L"/start narrator",
                  L"/hardwarebuttonlaunch") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v5 = 130;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFF8:
      if ( (int)StringCchPrintfW(CommandLine, 64LL, L"%s %s", L"atbroker.exe", L"/start magnifierpane") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v5 = 129;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFA:
      if ( (int)StringCchPrintfW(CommandLine, 64LL, L"%s %s", L"atbroker.exe", L"/hardwarebuttonlaunch") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v5 = 128;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFE:
      if ( (int)StringCchPrintfW(CommandLine, 64LL, L"osk.exe -s") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v5 = 127;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFF:
      if ( (int)StringCchPrintfW(CommandLine, 64LL, L"utilman.exe /debug") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v5 = 126;
        goto LABEL_27;
      }
      break;
    default:
      if ( v3 >= 0xC8 )
      {
        KeyHandle = 0LL;
        if ( RtlOpenCurrentUser(0x2000000u, &KeyHandle) >= 0 )
        {
          cbData = 4;
          if ( !RegOpenKeyExW((HKEY)KeyHandle, L"Control Panel\\Accessibility", 0, 0x20019u, &hKey) )
          {
            RegQueryValueExW(hKey, L"Warning Sounds", 0LL, Type, Data, &cbData);
            RegCloseKey(hKey);
          }
          NtClose(KeyHandle);
        }
        if ( *(_DWORD *)Data )
        {
          ++v3;
        }
      }
      if ( (int)StringCchPrintfW(CommandLine, 64LL, L"sethc.exe %ld", v3) < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_28;
        }
        v5 = 131;
LABEL_27:
        WPP_SF_(v4->Logger, v5, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
LABEL_28:
        v2 = 87;
        goto LABEL_77;
      }
      break;
  }
  StartupInfo.cb = 104;
  StartupInfo.dwFlags = 1;
  StartupInfo.wShowWindow = 1;
  StartupInfo.lpDesktop = L"Winsta0\\Default";
  if ( CreateProcessW(0LL, CommandLine, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    AccessibilityJobObject = CSession::GetAccessibilityJobObject(a1[2]);
    v10 = AccessibilityJobObject;
    if ( AccessibilityJobObject )
    {
      if ( AssignProcessToJobObject(AccessibilityJobObject, ProcessInformation.hProcess) )
      {
        if ( ResumeThread(ProcessInformation.hThread) == -1 )
        {
          LastError = GetLastError();
          v2 = LastError;
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            v8 = 135;
            goto LABEL_54;
          }
        }
        else if ( dword_1400E4CA0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_S(
              WPP_GLOBAL_Control->Logger,
              0x88u,
              (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids,
              (const char *)CommandLine);
          }
          v2 = 0;
        }
        else
        {
          TerminateJobObject(v10, 0x42Bu);
        }
      }
      else
      {
        LastError = GetLastError();
        v2 = LastError;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v8 = 134;
          goto LABEL_54;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v8 = 133;
        goto LABEL_54;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v8 = 132;
LABEL_54:
      WPP_SF_l(v7->Logger, v8, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, LastError);
    }
  }
LABEL_77:
  if ( ProcessInformation.hProcess )
  {
    CloseHandle(ProcessInformation.hProcess);
  }
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
  }
  return v2;
}
