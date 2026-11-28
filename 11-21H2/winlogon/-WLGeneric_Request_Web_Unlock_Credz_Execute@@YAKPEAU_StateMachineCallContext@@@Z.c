/*
 * XREFs of ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EC00
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14001A8B0 (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14003B260 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400637CC (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006CBA8 (-LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiPrepareWebDialog @ 0x14009B7F0 (WluiPrepareWebDialog.c)
 *     WluiWaitForWebDialogComplete @ 0x14009BD34 (WluiWaitForWebDialogComplete.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Request_Web_Unlock_Credz_Execute(struct _StateMachineCallContext *a1, __int64 a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rdi
  unsigned int v3; // esi
  char v4; // r14
  CUser *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // ebx

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 1;
  v4 = 1;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 168LL);
  if ( !*(_DWORD *)(*((_QWORD *)v2 + 2) + 200LL) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v5, a2);
    v5 = WPP_GLOBAL_Control;
  }
  if ( !v6 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v5, a2);
    v5 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 200LL) )
  {
    if ( v6 )
    {
      v8 = WluiPrepareWebDialog(v6);
      v9 = v8;
      if ( v8 )
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"LogonUI.exe", v8, 0);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v9);
        }
      }
      else
      {
        WlAccessibilitySwitchDesktop((__int64)v2, 2u, 0, 0);
        v12 = *((_QWORD *)v2 + 2);
        if ( *(_DWORD *)(v12 + 380) )
        {
          WlAccessibilitySessionSwitchToPostSwitch(v2, v10, v11);
          *(_DWORD *)(*((_QWORD *)v2 + 2) + 380LL) = 0;
          v12 = *((_QWORD *)v2 + 2);
        }
        LockWindowStation(*(_QWORD *)(v12 + 96));
        if ( (unsigned int)(*(_DWORD *)(*((_QWORD *)v2 + 4) + 520LL) - 1) <= 1 )
        {
          v13 = LaunchNewCandidateUseSession(v2);
          if ( v13 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v13);
            }
          }
        }
        v14 = WluiWaitForWebDialogComplete();
        v15 = v14;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v14);
        }
        if ( v15 && v15 != 1223 && v15 != 995 )
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"LogonUI.exe", v15, 0);
        UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
        WlAccessibilitySwitchDesktop((__int64)v2, 0, 0, 0);
        if ( v15 )
        {
          if ( v15 == 995 )
          {
            v4 = 0;
          }
          else if ( v15 == 1223 )
          {
            v3 = 38;
          }
        }
        else
        {
          v3 = 37;
        }
      }
    }
    else if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x4000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    {
      v7 = 65LL;
      goto LABEL_14;
    }
  }
  else if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x4000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
  {
    v7 = 64LL;
LABEL_14:
    WPP_SF_(*((_QWORD *)v5 + 2), v7, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  CGlobalStore::FreeWebDialogUri(*(CGlobalStore **)v2);
  if ( v4 )
    WlStateMachineSetSignal(v3, 0LL);
  return 0LL;
}
