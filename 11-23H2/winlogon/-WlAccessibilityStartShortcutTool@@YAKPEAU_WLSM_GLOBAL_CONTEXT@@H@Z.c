/*
 * XREFs of ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007B69C
 * Callers:
 *     ?WLGeneric_AccessNotifyAsSystem_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14009ED20 (-WLGeneric_AccessNotifyAsSystem_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AccessNotifyAsUser_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14009EDC0 (-WLGeneric_AccessNotifyAsUser_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14009EE60 (-WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140014500 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B700 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14003B308 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007A75C (-WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007AA50 (-WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007AC8C (-WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007AD2C (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007AE44 (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007B198 (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007B3B4 (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x1400827DC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 */

__int64 __fastcall WlAccessibilityStartShortcutTool(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // edi
  unsigned int started; // ebx
  CUser *v7; // rcx
  __int64 v8; // rdx
  HANDLE v9; // rax
  void *v10; // rbx
  DWORD v11; // edi
  CUser *v12; // rcx
  __int64 v13; // rdx
  BYTE Data[4]; // [rsp+64h] [rbp-F4h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-F0h] BYREF
  DWORD cbData; // [rsp+70h] [rbp-E8h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-E0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-D8h] BYREF
  DWORD Type; // [rsp+98h] [rbp-C0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+A0h] [rbp-B8h] BYREF
  WCHAR CommandLine[20]; // [rsp+110h] [rbp-48h] BYREF

  *(_DWORD *)Data = 1;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 176LL);
  switch ( v5 )
  {
    case 0xFFFFFFF7:
      started = WlAccessibilityOnCtrlWinEnter(a1, a2);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 117LL;
LABEL_99:
      WPP_SF_l(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
      return started;
    case 0xFFFFFFF8:
      started = WlAccessibilityOnWinPlus(a1, a2);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 116LL;
      goto LABEL_99;
    case 0xFFFFFFF9:
      started = WlAccessibilityOnSlideToShutDown(a1, a2, v4);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 115LL;
      goto LABEL_99;
    case 0xFFFFFFFA:
      started = WlAccessibilityOnTabletLaunchAT(a1, a2);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 114LL;
      goto LABEL_99;
    case 0xFFFFFFFB:
    case 0xFFFFFFFC:
    case 0xFFFFFFFD:
      started = WlAccessibilityOnDisplaySwitch(a1, a2, v4);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 113LL;
      goto LABEL_99;
    case 0xFFFFFFFE:
      started = WlAccessibilityOnStartOSK(a1, a2);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 112LL;
      goto LABEL_99;
    case 0xFFFFFFFF:
      started = WlAccessibilityOnWinU(a1, a2);
      if ( !started )
        return started;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return started;
      }
      v13 = 111LL;
      goto LABEL_99;
  }
  if ( v5 >= 0xC8 )
  {
    if ( a2 )
    {
      KeyHandle = 0LL;
      if ( RtlOpenCurrentUser(0x2000000u, &KeyHandle) >= 0 )
      {
        cbData = 4;
        if ( !RegOpenKeyExW((HKEY)KeyHandle, L"Control Panel\\Accessibility", 0, 0x20019u, &hKey) )
        {
          RegQueryValueExW(hKey, L"Warning Sounds", 0LL, &Type, Data, &cbData);
          RegCloseKey(hKey);
        }
        NtClose(KeyHandle);
      }
    }
    else
    {
      CUser::RegQueryDWORD(*((HKEY **)a1 + 4), L"Control Panel\\Accessibility", L"Warning Sounds", 1u, Data);
    }
    if ( *(_DWORD *)Data )
      ++v5;
  }
  if ( (int)StringCchPrintfW((unsigned __int16 *)CommandLine, 20LL, L"sethc.exe %ld", v5) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 118LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    }
    started = 87;
    goto LABEL_60;
  }
  StartupInfo.cb = 104;
  StartupInfo.dwFlags = 1;
  StartupInfo.wShowWindow = 1;
  if ( a2 )
  {
    StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
    if ( !CreateProcessAsUserW(
            *(HANDLE *)(*(_QWORD *)a1 + 80LL),
            L"sethc.exe",
            CommandLine,
            0LL,
            0LL,
            0,
            0x404u,
            0LL,
            0LL,
            &StartupInfo,
            &ProcessInformation) )
    {
      started = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_60;
      }
      v8 = 119LL;
      goto LABEL_31;
    }
LABEL_37:
    hKey = 0LL;
    started = StartProcessInJob(&ProcessInformation, 0x493E0u, (struct _WINLOGON_JOB **)&hKey);
    if ( started )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_60;
      }
      v8 = 121LL;
      goto LABEL_31;
    }
    if ( a2 && v5 < 0xC8 )
    {
      v9 = OpenProcess(0x100000u, 0, ProcessInformation.dwProcessId);
      v10 = v9;
      if ( !v9 )
      {
        started = GetLastError();
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_60;
        }
        v8 = 122LL;
        goto LABEL_31;
      }
      v11 = WaitForSingleObject(v9, 0x4E20u);
      CloseHandle(v10);
      if ( v11 == -1 )
      {
        started = GetLastError();
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_60;
        }
        v8 = 123LL;
        goto LABEL_31;
      }
      if ( v11 == 258
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 124LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
      }
    }
    started = 0;
    goto LABEL_60;
  }
  StartupInfo.lpDesktop = 0LL;
  started = CUser::CreateProcessW(
              *((CUser **)a1 + 4),
              L"sethc.exe",
              CommandLine,
              4,
              &StartupInfo,
              &ProcessInformation,
              0);
  if ( !started )
    goto LABEL_37;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
  {
    goto LABEL_60;
  }
  v8 = 120LL;
LABEL_31:
  WPP_SF_l(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
LABEL_60:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return started;
}
