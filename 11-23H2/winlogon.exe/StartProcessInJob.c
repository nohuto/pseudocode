/*
 * XREFs of ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 * Callers:
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WPP_SF_DDqqD
 *     WPP_SF_l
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
  DWORD v14; // eax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int16 v16; // dx
  NTSTATUS v17; // eax
  void *v18; // rcx
  _LIST_ENTRY *Flink; // rax
  NTSTATUS v20; // eax
  __int64 dwMilliseconds; // [rsp+20h] [rbp-F8h]
  _LUID *v23; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-D0h]
  WCHAR Name[64]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = *a3;
  v23 = *a3;
  v7 = 0;
  v8 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v8);
  v10 = 1;
  LODWORD(v24) = 1;
  if ( !JobManagerIsStarted )
  {
    LastError = 1115;
    goto LABEL_22;
  }
  if ( v6 )
  {
    goto LABEL_43;
  }
  v12 = (_LUID *)WLAlloc(0x40uLL);
  v6 = v12;
  v23 = v12;
  if ( !v12 )
  {
    LastError = 14;
    goto LABEL_22;
  }
  v7 = 1;
  HIDWORD(v24) = 1;
  AllocateLocallyUniqueId(v12 + 2);
  StringCchPrintfW(Name, 64LL, L"Winlogon Job %x-%x", (unsigned int)v6[2].HighPart, v6[2].LowPart);
  JobObjectW = CreateJobObjectW(0LL, Name);
  v6[3] = (_LUID)JobObjectW;
  if ( !JobObjectW )
  {
    goto LABEL_7;
  }
  if ( !a2
    || (v6[7].LowPart = a2,
        v6[7].LowPart += GetTickCount(),
        RegisterWaitForSingleObject((PHANDLE)&v6[5], a1->hProcess, JobManagerCallback, v6, a2, 8u)) )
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
      v14 = GetLastError();
      LastError = v14;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        v16 = 28;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v14 = GetLastError();
    LastError = v14;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v16 = 27;
LABEL_14:
      WPP_SF_l(v15->Logger, v16, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, v14);
    }
  }
LABEL_22:
  if ( LastError )
  {
    if ( v6 && v7 )
    {
      if ( v6[5] )
      {
        v17 = RtlLeaveCriticalSection(&JobManagerLock);
        RtlNtStatusToDosError(v17);
        v10 = 0;
        UnregisterWaitEx(*(HANDLE *)&v6[5], (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      v18 = (void *)v6[3];
      if ( v18 )
      {
        CloseHandle(v18);
      }
      UHHeapFree((void **)&v23);
    }
    TerminateProcess(a1->hProcess, 5u);
  }
  else if ( v7 )
  {
    Flink = JobManagerList.Flink;
    if ( JobManagerList.Flink->Blink != &JobManagerList )
    {
      __fastfail(3u);
    }
    *v6 = (_LUID)JobManagerList.Flink;
    v6[1] = (_LUID)&JobManagerList;
    Flink->Blink = (_LIST_ENTRY *)v6;
    JobManagerList.Flink = (_LIST_ENTRY *)v6;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(dwMilliseconds) = v6[2].HighPart;
      WPP_SF_DDqqD(
        WPP_GLOBAL_Control->Logger,
        0x1Du,
        v9,
        v6[2].LowPart,
        dwMilliseconds,
        *(_QWORD *)&v6[3],
        *(_QWORD *)&v6[4],
        v6[6].LowPart,
        v23,
        v24);
    }
  }
  if ( v10 )
  {
    v20 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v20);
  }
  return LastError;
}
