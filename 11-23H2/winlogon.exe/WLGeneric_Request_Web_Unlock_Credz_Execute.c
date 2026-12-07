/*
 * XREFs of ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WluiPrepareWebDialog
 *     WluiWaitForWebDialogComplete
 *     WPP_SF_
 *     WPP_SF_D
 */

__int64 __fastcall WLGeneric_Request_Web_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  CSession **v1; // rdi
  unsigned int v2; // esi
  char v3; // r14
  CUser *v4; // rcx
  __int64 v5; // rbx
  unsigned __int16 v6; // dx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  int v12; // eax
  int v13; // ebx

  v1 = (CSession **)*((_QWORD *)a1 + 1);
  v2 = 1;
  v3 = 1;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *((_QWORD *)*v1 + 21);
  if ( !*((_DWORD *)v1[2] + 50) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    v4 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    v4 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)v1[2] + 50) )
  {
    if ( v5 )
    {
      v7 = WluiPrepareWebDialog(v5);
      v8 = v7;
      if ( v7 )
      {
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"LogonUI.exe", v7, 0);
      }
      if ( v8 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x42u,
            (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
            v8);
        }
      }
      else
      {
        WlAccessibilitySwitchDesktop((__int64)v1, 2u, 0, 0);
        if ( *((_DWORD *)v1[2] + 97) )
        {
          WlAccessibilitySessionSwitchToPostSwitch(v1, v9, v10);
          *((_DWORD *)v1[2] + 97) = 0;
        }
        LockWindowStation(*((_QWORD *)v1[2] + 12));
        if ( (unsigned int)(*((_DWORD *)v1[4] + 130) - 1) <= 1 )
        {
          v11 = LaunchNewCandidateUseSession((struct _WLSM_GLOBAL_CONTEXT *)v1);
          if ( v11 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x43u,
                (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
                v11);
            }
          }
        }
        v12 = WluiWaitForWebDialogComplete();
        v13 = v12;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x44u,
            (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
            v12);
        }
        if ( v13 && v13 != 1223 && v13 != 995 )
        {
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"LogonUI.exe", v13, 0);
        }
        UnlockWindowStation(*((_QWORD *)v1[2] + 12));
        WlAccessibilitySwitchDesktop((__int64)v1, 0, 0, 0);
        if ( v13 )
        {
          if ( v13 == 995 )
          {
            v3 = 0;
          }
          else if ( v13 == 1223 )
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
      v6 = 65;
      goto LABEL_14;
    }
  }
  else if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x4000) != 0 && *((_BYTE *)v4 + 25) >= 2u )
  {
    v6 = 64;
LABEL_14:
    WPP_SF_(*((_QWORD *)v4 + 2), v6, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  CGlobalStore::FreeWebDialogUri(*v1);
  if ( v3 )
  {
    WlStateMachineSetSignal(v2, 0LL);
  }
  return 0LL;
}
