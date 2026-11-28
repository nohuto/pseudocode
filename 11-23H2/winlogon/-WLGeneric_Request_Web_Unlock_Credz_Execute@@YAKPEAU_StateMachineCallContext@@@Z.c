/*
 * XREFs of ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086F70
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14002B310 (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400409D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007B5FC (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140084EF4 (-LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiPrepareWebDialog @ 0x1400B23AC (WluiPrepareWebDialog.c)
 *     WluiWaitForWebDialogComplete @ 0x1400B2910 (WluiWaitForWebDialogComplete.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Request_Web_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rdi
  unsigned int v2; // esi
  char v3; // r14
  CUser *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // ebx

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = 1;
  v3 = 1;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *(_QWORD *)(*(_QWORD *)v1 + 168LL);
  if ( !*(_DWORD *)(*((_QWORD *)v1 + 2) + 200LL) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v4);
    v4 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v4);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*((_QWORD *)v1 + 2) + 200LL) )
  {
    if ( v5 )
    {
      v7 = WluiPrepareWebDialog(v5);
      v8 = v7;
      if ( v7 )
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"LogonUI.exe", v7, 0);
      if ( v8 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
      }
      else
      {
        WlAccessibilitySwitchDesktop((__int64)v1, 2LL, 0, 0);
        if ( *(_DWORD *)(*((_QWORD *)v1 + 2) + 388LL) )
        {
          WlAccessibilitySessionSwitchToPostSwitch(v1, v9, v10);
          *(_DWORD *)(*((_QWORD *)v1 + 2) + 388LL) = 0;
        }
        LockWindowStation(*(_QWORD *)(*((_QWORD *)v1 + 2) + 96LL));
        if ( (unsigned int)(*(_DWORD *)(*((_QWORD *)v1 + 4) + 520LL) - 1) <= 1
          && (unsigned int)LaunchNewCandidateUseSession(v1)
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
        v11 = WluiWaitForWebDialogComplete();
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
        if ( v11 && v11 != 1223 && v11 != 995 )
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"LogonUI.exe", v11, 0);
        UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v1 + 2) + 96LL));
        WlAccessibilitySwitchDesktop((__int64)v1, 0LL, 0, 0);
        if ( v11 )
        {
          if ( v11 == 995 )
          {
            v3 = 0;
          }
          else if ( v11 == 1223 )
          {
            v2 = 38;
          }
        }
        else
        {
          v2 = 37;
        }
      }
    }
    else if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x4000) != 0 && *((_BYTE *)v4 + 25) >= 2u )
    {
      v6 = 65LL;
      goto LABEL_14;
    }
  }
  else if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x4000) != 0 && *((_BYTE *)v4 + 25) >= 2u )
  {
    v6 = 64LL;
LABEL_14:
    WPP_SF_(*((_QWORD *)v4 + 2), v6, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  CGlobalStore::FreeWebDialogUri(*(CGlobalStore **)v1);
  if ( v3 )
    WlStateMachineSetSignal(v2, 0LL);
  return 0LL;
}
