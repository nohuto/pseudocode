/*
 * XREFs of ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z
 * Callers:
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z
 *     ?JobManagerCallback@@YAXPEAXE@Z
 *     ?MprCancelNotification@@YAXXZ
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     UHHeapFree
 *     WPP_SF_DDqqD
 */

void __fastcall DeletepJob(struct _WINLOGON_JOB **a1, int a2)
{
  void *v2; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  NTSTATUS v7; // eax
  void *v8; // rcx
  void *v9; // rcx
  _QWORD *v10; // rcx
  void **v11; // rax
  void *v12; // rbx
  NTSTATUS v13; // eax

  v2 = *a1;
  v5 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v5);
  if ( JobManagerIsStarted )
  {
    v8 = (void *)*((_QWORD *)v2 + 3);
    if ( v8 )
    {
      CloseHandle(v8);
    }
    v9 = (void *)*((_QWORD *)v2 + 4);
    if ( v9 )
    {
      CloseHandle(v9);
    }
    v10 = *(_QWORD **)v2;
    if ( *(void **)(*(_QWORD *)v2 + 8LL) != v2 || (v11 = (void **)*((_QWORD *)v2 + 1), *v11 != v2) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    v10[1] = v11;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        v6,
        *((_DWORD *)v2 + 4),
        *((_DWORD *)v2 + 5),
        *((_QWORD *)v2 + 3),
        *((_QWORD *)v2 + 4),
        *((_DWORD *)v2 + 12));
    }
    *((_DWORD *)v2 + 13) = 0;
    v12 = (void *)*((_QWORD *)v2 + 5);
    v13 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v13);
    UnregisterWaitEx(v12, (HANDLE)((a2 != 0) - 1LL));
    UHHeapFree((void **)a1);
  }
  else
  {
    v7 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v7);
  }
}
