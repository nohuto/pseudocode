/*
 * XREFs of ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14003B308
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ED00 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersClear@@YAKW4WlReminderType@@@Z @ 0x140041878 (-WlRemindersClear@@YAKW4WlReminderType@@@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007B69C (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14007D1D4 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008E290 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140090830 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x140093764 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140094088 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B700 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEF8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14003BB90 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     WPP_SF_SSS @ 0x14003DFBC (WPP_SF_SSS.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14007F438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z @ 0x1400A0C44 (-GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z.c)
 */

__int64 __fastcall CUser::CreateProcessW(
        CUser *this,
        const WCHAR *a2,
        WCHAR *a3,
        int a4,
        struct _STARTUPINFOW *lpStartupInfo,
        struct _PROCESS_INFORMATION *lpProcessInformation,
        int a7)
{
  const BYTE *v8; // rdi
  int v10; // r13d
  DWORD LastError; // edi
  CUser *v12; // rcx
  CUser *v13; // rcx
  const BYTE *v14; // r12
  CUser *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // ecx
  HDESK v19; // r8
  int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // rbx
  WCHAR *v23; // rax
  LPWSTR lpDesktop; // r8
  DWORD dwCreationFlags; // [rsp+30h] [rbp-88h]
  void *v27; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-50h]
  DWORD v29; // [rsp+6Ch] [rbp-4Ch]
  wchar_t *String1; // [rsp+70h] [rbp-48h] BYREF
  PWSTR Environment; // [rsp+78h] [rbp-40h] BYREF

  v8 = (const BYTE *)a3;
  v27 = 0LL;
  Environment = 0LL;
  v10 = 0;
  v28 = 0;
  String1 = 0LL;
  if ( !lpStartupInfo->lpDesktop )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 9) + 144LL) != 2 )
    {
      lpStartupInfo->lpDesktop = (LPWSTR)L"Winsta0\\Default";
      goto LABEL_2;
    }
    LODWORD(v27) = GetInputDesktopNameEx(0LL, &String1);
    if ( (_DWORD)v27 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v16 = 50LL;
    }
    else
    {
      if ( _wcsicmp(String1, L"Disconnected") && _wcsicmp(String1, L"Winlogon") )
        goto LABEL_37;
      UHHeapFree((void **)&String1);
      v17 = *((_QWORD *)this + 9);
      v18 = *(_DWORD *)(v17 + 144);
      v19 = 0LL;
      if ( v18 )
      {
        v20 = v18 - 1;
        if ( v20 )
        {
          if ( v20 == 1 )
            v19 = *(HDESK *)(v17 + 120);
        }
        else
        {
          v19 = *(HDESK *)(v17 + 112);
        }
      }
      else
      {
        v19 = *(HDESK *)(v17 + 128);
      }
      LODWORD(v27) = GetInputDesktopNameEx(v19, &String1);
      if ( !(_DWORD)v27 )
      {
LABEL_37:
        v10 = 1;
        v28 = 1;
        v21 = -1LL;
        do
          ++v21;
        while ( String1[v21] );
        v22 = v21 + 9;
        v23 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2 * v22);
        lpStartupInfo->lpDesktop = v23;
        if ( v23 )
        {
          LODWORD(v27) = StringCchPrintfW((unsigned __int16 *)v23, v22, L"Winsta0\\%s", String1);
          goto LABEL_2;
        }
        LODWORD(v27) = 14;
LABEL_23:
        v14 = (const BYTE *)a2;
        goto LABEL_60;
      }
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v16 = 51LL;
    }
    WPP_SF_D(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    goto LABEL_23;
  }
LABEL_2:
  LastError = 0;
  v29 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)this + 17)) )
  {
LABEL_3:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_4;
  }
  LastError = GetLastError();
  v29 = LastError;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    goto LABEL_3;
  }
LABEL_4:
  LODWORD(v27) = LastError;
  if ( LastError )
  {
    if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x20) != 0 && *((_BYTE *)v12 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v12 + 2), 52LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  else
  {
    v27 = (void *)(CUser::CreateUserEnvironment(this, a7, (void **)&Environment) | 0x100000000LL);
    if ( !(_DWORD)v27 )
    {
      v13 = WPP_GLOBAL_Control;
      goto LABEL_7;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      v13 = WPP_GLOBAL_Control;
    }
    if ( *((_DWORD *)this + 38) )
    {
      LODWORD(v27) = 0;
LABEL_7:
      if ( v13 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 4u )
        WPP_SF_SSS(
          *((_QWORD *)v13 + 2),
          54,
          (unsigned int)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
          (_DWORD)a2,
          (__int64)a3,
          *((_QWORD *)this + 27));
      dwCreationFlags = a4 | 0x404;
      v14 = (const BYTE *)a2;
      if ( CreateProcessAsUserW(
             *((HANDLE *)this + 17),
             a2,
             a3,
             0LL,
             0LL,
             0,
             dwCreationFlags,
             Environment,
             *((LPCWSTR *)this + 27),
             lpStartupInfo,
             lpProcessInformation) )
      {
        ResumeThread(lpProcessInformation->hThread);
      }
      else
      {
        LODWORD(v27) = GetLastError();
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        }
      }
      goto LABEL_13;
    }
  }
  v14 = (const BYTE *)a2;
LABEL_13:
  v8 = (const BYTE *)a3;
LABEL_60:
  if ( HIDWORD(v27) == 1 && !RevertToSelf() )
  {
    GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
  if ( Environment )
    RtlDestroyEnvironment(Environment);
  if ( v10 )
  {
    UHHeapFree((void **)&String1);
    lpDesktop = lpStartupInfo->lpDesktop;
    if ( lpDesktop )
    {
      HeapFree(*((HANDLE *)this + 1), 0, lpDesktop);
      lpStartupInfo->lpDesktop = 0LL;
    }
  }
  if ( (_DWORD)v27 )
  {
    if ( !v8 )
      v8 = &pPassword;
    if ( !v14 )
      v14 = &pPassword;
    CGlobalStore::ReportApplicationEvent(*((CGlobalStore **)this + 8), 2u, 0x80000FA6, 4u, &v27, 2u, v14, v8);
  }
  return (unsigned int)v27;
}
