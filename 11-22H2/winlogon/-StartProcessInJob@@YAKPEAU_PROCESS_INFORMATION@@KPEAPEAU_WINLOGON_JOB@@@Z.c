/*
 * XREFs of ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x1400816DC
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000B9E0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ECF0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007A51C (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400903C0 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140092F88 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x1400938D8 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WPP_SF_DDqqD @ 0x140081E68 (WPP_SF_DDqqD.c)
 */

__int64 __fastcall StartProcessInJob(struct _PROCESS_INFORMATION *a1, ULONG a2, _LUID **a3)
{
  _LUID *v6; // rdi
  int v7; // r13d
  NTSTATUS v8; // eax
  __int64 v9; // r8
  int v10; // r15d
  DWORD LastError; // ebx
  _LUID *v12; // rax
  HANDLE JobObjectW; // rax
  CUser *v14; // rcx
  __int64 v15; // rdx
  NTSTATUS v16; // eax
  void *v17; // rcx
  _LIST_ENTRY *Flink; // rax
  NTSTATUS v19; // eax
  _LUID *v21; // [rsp+40h] [rbp-D8h] BYREF
  int v22; // [rsp+48h] [rbp-D0h]
  int v23; // [rsp+4Ch] [rbp-CCh]
  WCHAR Name[64]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = *a3;
  v21 = *a3;
  v7 = 0;
  v8 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v8);
  v10 = 1;
  v22 = 1;
  if ( !JobManagerIsStarted )
  {
    LastError = 1115;
    goto LABEL_22;
  }
  if ( v6 )
    goto LABEL_43;
  v12 = (_LUID *)WLAlloc(0x40uLL);
  v6 = v12;
  v21 = v12;
  if ( !v12 )
  {
    LastError = 14;
    goto LABEL_22;
  }
  v7 = 1;
  v23 = 1;
  AllocateLocallyUniqueId(v12 + 2);
  StringCchPrintfW((unsigned __int16 *)Name, 64LL, L"Winlogon Job %x-%x", (unsigned int)v6[2].HighPart, v6[2].LowPart);
  JobObjectW = CreateJobObjectW(0LL, Name);
  v6[3] = (_LUID)JobObjectW;
  if ( !JobObjectW )
    goto LABEL_7;
  if ( !a2
    || (v6[7].LowPart = a2,
        v6[7].LowPart += GetTickCount(),
        RegisterWaitForSingleObject((PHANDLE)&v6[5], a1->hProcess, (WAITORTIMERCALLBACK)JobManagerCallback, v6, a2, 8u)) )
  {
LABEL_43:
    if ( AssignProcessToJobObject(*(HANDLE *)&v6[3], a1->hProcess) )
    {
      if ( ResumeThread(a1->hThread) == -1 )
      {
LABEL_7:
        LastError = GetLastError();
        goto LABEL_22;
      }
      v6[6].HighPart = 1;
      v6[4] = (_LUID)a1->hProcess;
      a1->hProcess = 0LL;
      *a3 = v6;
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v15 = 28LL;
        goto LABEL_14;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 27LL;
LABEL_14:
      WPP_SF_l(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
  }
LABEL_22:
  if ( LastError )
  {
    if ( v6 && v7 )
    {
      if ( v6[5] )
      {
        v16 = RtlLeaveCriticalSection(&JobManagerLock);
        RtlNtStatusToDosError(v16);
        v10 = 0;
        UnregisterWaitEx(*(HANDLE *)&v6[5], (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      v17 = (void *)v6[3];
      if ( v17 )
        CloseHandle(v17);
      UHHeapFree((void **)&v21);
    }
    TerminateProcess(a1->hProcess, 5u);
  }
  else if ( v7 )
  {
    Flink = JobManagerList.Flink;
    if ( JobManagerList.Flink->Blink != &JobManagerList )
      __fastfail(3u);
    *v6 = (_LUID)JobManagerList.Flink;
    v6[1] = (_LUID)&JobManagerList;
    Flink->Blink = (_LIST_ENTRY *)v6;
    JobManagerList.Flink = (_LIST_ENTRY *)v6;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29LL,
        v9,
        v6[2].LowPart,
        v6[2].HighPart,
        *(_QWORD *)&v6[3],
        *(_QWORD *)&v6[4],
        v6[6].LowPart);
    }
  }
  if ( v10 )
  {
    v19 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v19);
  }
  return LastError;
}
