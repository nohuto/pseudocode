/*
 * XREFs of ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlRemindersClear@@YAKW4WlReminderType@@@Z
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z
 * Callees:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     UHHeapFree
 *     WPP_SF_D
 *     WPP_SF_SSS
 */

__int64 __fastcall CUser::CreateProcessW(
        CUser *this,
        const char *a2,
        char *a3,
        int a4,
        struct _STARTUPINFOW *lpStartupInfo,
        struct _PROCESS_INFORMATION *lpProcessInformation,
        int a7)
{
  const BYTE *v8; // rdi
  int v10; // r13d
  int v11; // edi
  CUser *v12; // rcx
  unsigned int v13; // eax
  CUser *v14; // rcx
  const BYTE *v15; // r12
  int InputDesktopName; // eax
  CUser *v17; // rcx
  unsigned __int16 v18; // dx
  __int64 v19; // rdx
  int v20; // ecx
  HDESK v21; // r8
  int v22; // ecx
  __int64 v23; // rbx
  __int64 v24; // rbx
  WCHAR *v25; // rax
  DWORD LastError; // eax
  DWORD v27; // eax
  DWORD v29; // eax
  LPWSTR lpDesktop; // r8
  DWORD dwCreationFlags; // [rsp+30h] [rbp-88h]
  void *v32; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-50h]
  DWORD v34; // [rsp+6Ch] [rbp-4Ch]
  wchar_t *String1; // [rsp+70h] [rbp-48h] BYREF
  PWSTR Environment; // [rsp+78h] [rbp-40h] BYREF

  v8 = (const BYTE *)a3;
  v32 = 0LL;
  Environment = 0LL;
  v10 = 0;
  v33 = 0;
  String1 = 0LL;
  if ( !lpStartupInfo->lpDesktop )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 9) + 144LL) != 2 )
    {
      lpStartupInfo->lpDesktop = L"Winsta0\\Default";
      goto LABEL_2;
    }
    InputDesktopName = GetInputDesktopNameEx(0LL, &String1);
    LODWORD(v32) = InputDesktopName;
    if ( InputDesktopName )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v18 = 50;
    }
    else
    {
      if ( _wcsicmp(String1, L"Disconnected") && _wcsicmp(String1, L"Winlogon") )
      {
        goto LABEL_37;
      }
      UHHeapFree((void **)&String1);
      v19 = *((_QWORD *)this + 9);
      v20 = *(_DWORD *)(v19 + 144);
      v21 = 0LL;
      if ( v20 )
      {
        v22 = v20 - 1;
        if ( v22 )
        {
          if ( v22 == 1 )
          {
            v21 = *(HDESK *)(v19 + 120);
          }
        }
        else
        {
          v21 = *(HDESK *)(v19 + 112);
        }
      }
      else
      {
        v21 = *(HDESK *)(v19 + 128);
      }
      InputDesktopName = GetInputDesktopNameEx(v21, &String1);
      LODWORD(v32) = InputDesktopName;
      if ( !InputDesktopName )
      {
LABEL_37:
        v10 = 1;
        v33 = 1;
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( String1[v23] );
        v24 = v23 + 9;
        v25 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2 * v24);
        lpStartupInfo->lpDesktop = v25;
        if ( v25 )
        {
          LODWORD(v32) = StringCchPrintfW(v25, v24, L"Winsta0\\%s", String1);
          goto LABEL_2;
        }
        LODWORD(v32) = 14;
LABEL_23:
        v15 = (const BYTE *)a2;
        goto LABEL_60;
      }
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v18 = 51;
    }
    WPP_SF_D(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, InputDesktopName);
    goto LABEL_23;
  }
LABEL_2:
  v11 = 0;
  v34 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)this + 17)) )
  {
LABEL_3:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_4;
  }
  LastError = GetLastError();
  v11 = LastError;
  v34 = LastError;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
      LastError);
    goto LABEL_3;
  }
LABEL_4:
  LODWORD(v32) = v11;
  if ( v11 )
  {
    if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x20) != 0 && *((_BYTE *)v12 + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)v12 + 2), 0x34u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v11);
    }
  }
  else
  {
    v13 = CUser::CreateUserEnvironment(this, a7, &Environment);
    v32 = (void *)(v13 | 0x100000000LL);
    if ( !v13 )
    {
      v14 = WPP_GLOBAL_Control;
      goto LABEL_7;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        v13);
      v14 = WPP_GLOBAL_Control;
    }
    if ( *((_DWORD *)this + 38) )
    {
      LODWORD(v32) = 0;
LABEL_7:
      if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 0x20) != 0 && *((_BYTE *)v14 + 25) >= 4u )
      {
        WPP_SF_SSS(
          *((_QWORD *)v14 + 2),
          0x36u,
          (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
          a2,
          a3,
          *((const char **)this + 27));
      }
      dwCreationFlags = a4 | 0x404;
      v15 = (const BYTE *)a2;
      if ( CreateProcessAsUserW(
             *((HANDLE *)this + 17),
             (LPCWSTR)a2,
             (LPWSTR)a3,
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
        v27 = GetLastError();
        LODWORD(v32) = v27;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x37u,
            (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
            v27);
        }
      }
      goto LABEL_13;
    }
  }
  v15 = (const BYTE *)a2;
LABEL_13:
  v8 = (const BYTE *)a3;
LABEL_60:
  if ( HIDWORD(v32) == 1 && !RevertToSelf() )
  {
    v29 = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        v29);
    }
  }
  if ( Environment )
  {
    RtlDestroyEnvironment(Environment);
  }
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
  if ( (_DWORD)v32 )
  {
    if ( !v8 )
    {
      v8 = &pPassword;
    }
    if ( !v15 )
    {
      v15 = &pPassword;
    }
    CGlobalStore::ReportApplicationEvent(*((CGlobalStore **)this + 8), 2u, 2147487654LL, 4u, &v32, 2u, v15, v8);
  }
  return (unsigned int)v32;
}
