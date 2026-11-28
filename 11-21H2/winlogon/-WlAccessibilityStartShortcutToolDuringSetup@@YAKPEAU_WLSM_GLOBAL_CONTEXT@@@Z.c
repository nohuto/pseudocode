/*
 * XREFs of ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140064010
 * Callers:
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006325C (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z @ 0x14007EDB4 (-GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z.c)
 */

__int64 __fastcall WlAccessibilityStartShortcutToolDuringSetup(CSession **a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r14d
  CUser *v4; // rcx
  __int64 v5; // rdx
  int v6; // edx
  DWORD LastError; // eax
  CUser *v8; // rcx
  __int64 v9; // rdx
  void *AccessibilityJobObject; // rax
  void *v11; // r14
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
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v3);
  }
  switch ( v3 )
  {
    case 0xFFFFFFF7:
      if ( (int)StringCchPrintfW(
                  (unsigned __int16 *)CommandLine,
                  64LL,
                  L"%s %s %s",
                  L"atbroker.exe",
                  L"/start narrator",
                  L"/hardwarebuttonlaunch") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 130LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFF8:
      if ( (int)StringCchPrintfW(
                  (unsigned __int16 *)CommandLine,
                  64LL,
                  L"%s %s",
                  L"atbroker.exe",
                  L"/start magnifierpane") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 129LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFA:
      if ( (int)StringCchPrintfW(
                  (unsigned __int16 *)CommandLine,
                  64LL,
                  L"%s %s",
                  L"atbroker.exe",
                  L"/hardwarebuttonlaunch") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 128LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFE:
      if ( (int)StringCchPrintfW((unsigned __int16 *)CommandLine, 64LL, L"osk.exe -s") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 127LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFF:
      if ( (int)StringCchPrintfW((unsigned __int16 *)CommandLine, 64LL, L"utilman.exe /debug") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 126LL;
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
          ++v3;
      }
      if ( (int)StringCchPrintfW((unsigned __int16 *)CommandLine, 64LL, L"sethc.exe %ld", v3) < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 131LL;
LABEL_27:
        WPP_SF_(*((_QWORD *)v4 + 2), v5, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
LABEL_28:
        v2 = 87;
        goto LABEL_77;
      }
      break;
  }
  StartupInfo.cb = 104;
  StartupInfo.dwFlags = 1;
  StartupInfo.wShowWindow = 1;
  StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( CreateProcessW(0LL, CommandLine, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    AccessibilityJobObject = CSession::GetAccessibilityJobObject(a1[2], v6);
    v11 = AccessibilityJobObject;
    if ( AccessibilityJobObject )
    {
      if ( AssignProcessToJobObject(AccessibilityJobObject, ProcessInformation.hProcess) )
      {
        if ( ResumeThread(ProcessInformation.hThread) == -1 )
        {
          LastError = GetLastError();
          v2 = LastError;
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 135LL;
            goto LABEL_54;
          }
        }
        else if ( dword_1400CC748 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 136LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
          }
          v2 = 0;
        }
        else
        {
          TerminateJobObject(v11, 0x42Bu);
        }
      }
      else
      {
        LastError = GetLastError();
        v2 = LastError;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 134LL;
          goto LABEL_54;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 133LL;
        goto LABEL_54;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 132LL;
LABEL_54:
      WPP_SF_l(*((_QWORD *)v8 + 2), v9, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, LastError);
    }
  }
LABEL_77:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return v2;
}
