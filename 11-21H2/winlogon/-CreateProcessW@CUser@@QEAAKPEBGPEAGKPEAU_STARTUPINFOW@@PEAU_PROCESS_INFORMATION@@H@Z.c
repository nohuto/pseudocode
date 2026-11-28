/*
 * XREFs of ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14000C570
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14000BEE0 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002AFA0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006386C (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400652F0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400766E0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140078BE0 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14007BAB4 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14007C3F4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14000CE20 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_SSS @ 0x14000F090 (WPP_SF_SSS.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140067260 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z @ 0x1400893C8 (-GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z.c)
 */

__int64 __fastcall CUser::CreateProcessW(
        CUser *this,
        LPCWSTR lpApplicationName,
        LPWSTR lpCommandLine,
        int a4,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation,
        int a7)
{
  WCHAR *v10; // rbx
  int v11; // r14d
  int v12; // r15d
  LPSTARTUPINFOW v13; // rdi
  DWORD v14; // edi
  CUser *v15; // rcx
  unsigned int UserEnvironment; // eax
  CUser *v17; // rcx
  unsigned int InputDesktopName; // eax
  CUser *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // ecx
  HDESK v23; // r8
  int v24; // ecx
  __int64 v25; // rax
  WCHAR *v26; // rax
  DWORD LastError; // eax
  __int64 v28; // rdx
  __int64 v29; // r9
  DWORD v30; // eax
  DWORD v32; // eax
  LPWSTR lpDesktop; // r8
  unsigned int v34; // [rsp+60h] [rbp-68h] BYREF
  int v35; // [rsp+64h] [rbp-64h]
  int v36; // [rsp+68h] [rbp-60h]
  DWORD v37; // [rsp+6Ch] [rbp-5Ch]
  wchar_t *String1; // [rsp+70h] [rbp-58h] BYREF
  PWSTR Environment; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int64 v40; // [rsp+80h] [rbp-48h]

  v34 = 0;
  v10 = 0LL;
  Environment = 0LL;
  v11 = 0;
  v35 = 0;
  v12 = 0;
  v36 = 0;
  String1 = 0LL;
  v13 = lpStartupInfo;
  if ( lpStartupInfo->lpDesktop )
    goto LABEL_2;
  if ( *(_DWORD *)(*((_QWORD *)this + 9) + 144LL) != 2 )
  {
    lpStartupInfo->lpDesktop = (LPWSTR)L"Winsta0\\Default";
    goto LABEL_2;
  }
  InputDesktopName = GetInputDesktopNameEx(0LL, &String1);
  v34 = InputDesktopName;
  if ( InputDesktopName )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = 50LL;
LABEL_21:
      WPP_SF_D(*((_QWORD *)v19 + 2), v20, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, InputDesktopName);
    }
  }
  else
  {
    if ( _wcsicmp(String1, L"Disconnected") && _wcsicmp(String1, L"Winlogon") )
      goto LABEL_35;
    UHHeapFree((void **)&String1);
    v21 = *((_QWORD *)this + 9);
    v22 = *(_DWORD *)(v21 + 144);
    v23 = 0LL;
    if ( v22 )
    {
      v24 = v22 - 1;
      if ( v24 )
      {
        if ( v24 == 1 )
          v23 = *(HDESK *)(v21 + 120);
      }
      else
      {
        v23 = *(HDESK *)(v21 + 112);
      }
    }
    else
    {
      v23 = *(HDESK *)(v21 + 128);
    }
    InputDesktopName = GetInputDesktopNameEx(v23, &String1);
    v34 = InputDesktopName;
    if ( !InputDesktopName )
    {
LABEL_35:
      v12 = 1;
      v36 = 1;
      v25 = -1LL;
      do
        ++v25;
      while ( String1[v25] );
      v40 = v25 + 9;
      v26 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2 * (v25 + 9));
      lpStartupInfo->lpDesktop = v26;
      if ( !v26 )
      {
        v34 = 14;
        goto LABEL_60;
      }
      v34 = StringCchPrintfW((unsigned __int16 *)v26, v40, L"Winsta0\\%s", String1);
LABEL_2:
      v14 = 0;
      v37 = 0;
      if ( !ImpersonateLoggedOnUser(*((HANDLE *)this + 17)) )
      {
        LastError = GetLastError();
        v14 = LastError;
        v37 = LastError;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_4:
          v34 = v14;
          if ( v14 )
          {
            if ( v15 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v15 + 28) & 0x20) == 0 || *((_BYTE *)v15 + 25) < 2u )
              goto LABEL_13;
            v28 = 52LL;
            v29 = v14;
          }
          else
          {
            v11 = 1;
            v35 = 1;
            UserEnvironment = CUser::CreateUserEnvironment(this, a7, (void **)&Environment);
            v34 = UserEnvironment;
            if ( UserEnvironment )
            {
              v17 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  53LL,
                  &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
                  UserEnvironment);
                v17 = WPP_GLOBAL_Control;
              }
              if ( !*((_DWORD *)this + 38) )
              {
                v10 = Environment;
                goto LABEL_13;
              }
              v34 = 0;
            }
            else
            {
              v17 = WPP_GLOBAL_Control;
            }
            if ( v17 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 0x20) != 0 && *((_BYTE *)v17 + 25) >= 4u )
              WPP_SF_SSS(
                *((_QWORD *)v17 + 2),
                54,
                (unsigned int)&WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
                (_DWORD)lpApplicationName,
                (__int64)lpCommandLine,
                *((_QWORD *)this + 27));
            v10 = Environment;
            if ( CreateProcessAsUserW(
                   *((HANDLE *)this + 17),
                   lpApplicationName,
                   lpCommandLine,
                   0LL,
                   0LL,
                   0,
                   a4 | 0x404,
                   Environment,
                   *((LPCWSTR *)this + 27),
                   lpStartupInfo,
                   lpProcessInformation) )
            {
              ResumeThread(lpProcessInformation->hThread);
LABEL_13:
              v13 = lpStartupInfo;
              goto LABEL_60;
            }
            v30 = GetLastError();
            v34 = v30;
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_13;
            }
            v28 = 55LL;
            v29 = v30;
          }
          WPP_SF_D(*((_QWORD *)v15 + 2), v28, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v29);
          goto LABEL_13;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, LastError);
      }
      v15 = WPP_GLOBAL_Control;
      goto LABEL_4;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = 51LL;
      goto LABEL_21;
    }
  }
LABEL_60:
  if ( v11 == 1 && !RevertToSelf() )
  {
    v32 = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v32);
    }
  }
  if ( v10 )
    RtlDestroyEnvironment(v10);
  if ( v12 )
  {
    UHHeapFree((void **)&String1);
    lpDesktop = v13->lpDesktop;
    if ( lpDesktop )
    {
      HeapFree(*((HANDLE *)this + 1), 0, lpDesktop);
      v13->lpDesktop = 0LL;
    }
  }
  if ( v34 )
  {
    if ( !lpCommandLine )
      lpCommandLine = (LPWSTR)&pPassword;
    if ( !lpApplicationName )
      lpApplicationName = &pPassword;
    CGlobalStore::ReportApplicationEvent(
      *((CGlobalStore **)this + 8),
      2u,
      0x80000FA6,
      4u,
      &v34,
      2u,
      lpApplicationName,
      lpCommandLine);
  }
  return v34;
}
