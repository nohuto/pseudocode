/*
 * XREFs of ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007BE4C
 * Callers:
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14007B074 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_S @ 0x14001A8A0 (WPP_SF_S_ea_14001A8A0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B700 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z @ 0x140096AC4 (-GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z.c)
 */

__int64 __fastcall WlAccessibilityStartShortcutToolDuringSetup(CSession **a1)
{
  DWORD LastError; // ebx
  unsigned int v3; // r14d
  CUser *v4; // rcx
  __int64 v5; // rdx
  int v6; // edx
  CUser *v7; // rcx
  __int64 v8; // rdx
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

  LastError = 0;
  *(_DWORD *)Data = 1;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v3 = *((_DWORD *)*a1 + 44);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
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
        WPP_SF_(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
LABEL_28:
        LastError = 87;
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
    v10 = AccessibilityJobObject;
    if ( AccessibilityJobObject )
    {
      if ( AssignProcessToJobObject(AccessibilityJobObject, ProcessInformation.hProcess) )
      {
        if ( ResumeThread(ProcessInformation.hThread) == -1 )
        {
          LastError = GetLastError();
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 135LL;
            goto LABEL_54;
          }
        }
        else if ( dword_1400E4CA0 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              136LL,
              (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids,
              (__int64)CommandLine);
          }
          LastError = 0;
        }
        else
        {
          TerminateJobObject(v10, 0x42Bu);
        }
      }
      else
      {
        LastError = GetLastError();
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 134LL;
          goto LABEL_54;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 133LL;
        goto LABEL_54;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 132LL;
LABEL_54:
      WPP_SF_l(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    }
  }
LABEL_77:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return LastError;
}
