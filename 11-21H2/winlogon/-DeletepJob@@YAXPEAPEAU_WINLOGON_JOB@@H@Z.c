/*
 * XREFs of ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140069E9C
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002AFA0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002F6C8 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprCancelNotification@@YAXXZ @ 0x14002FB1C (-MprCancelNotification@@YAXXZ.c)
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140068AC4 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14006A2A0 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140079888 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14007CD48 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007DEC0 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_DDqqD @ 0x14006AD2C (WPP_SF_DDqqD.c)
 */

void __fastcall DeletepJob(struct _WINLOGON_JOB **a1, int a2)
{
  _QWORD *v2; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  NTSTATUS v7; // eax
  void *v8; // rcx
  void *v9; // rcx
  _QWORD *v10; // rax
  void **v11; // rcx
  void *v12; // rbx
  NTSTATUS v13; // eax

  v2 = *a1;
  v5 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v5);
  if ( JobManagerIsStarted )
  {
    v8 = (void *)v2[3];
    if ( v8 )
      CloseHandle(v8);
    v9 = (void *)v2[4];
    if ( v9 )
      CloseHandle(v9);
    v10 = (_QWORD *)*v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v11 = (void **)v2[1], *v11 != v2) )
      __fastfail(3u);
    *v11 = v10;
    v10[1] = v11;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14LL,
        v6,
        *((unsigned int *)v2 + 4),
        *((_DWORD *)v2 + 5),
        v2[3],
        v2[4],
        *((_DWORD *)v2 + 12));
    }
    *((_DWORD *)v2 + 13) = 0;
    v12 = (void *)v2[5];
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
