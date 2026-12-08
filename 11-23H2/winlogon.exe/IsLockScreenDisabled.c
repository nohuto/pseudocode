/*
 * XREFs of ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     WPP_SF_
 */

__int64 __fastcall IsLockScreenDisabled(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // rbx
  CMachine *v5; // rcx
  CMachine *v6; // rcx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  if ( GetSystemMetrics(67) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 1LL;
    }
    v9 = 104;
    goto LABEL_34;
  }
  v4 = *((_QWORD *)a1 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v4 + 88) )
  {
    if ( !a2 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        return 1LL;
      }
      v9 = 105;
      goto LABEL_34;
    }
    if ( !(unsigned int)ShouldAllowLockScreenOverRemoteSessionForCurrentUser(a1) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        return 1LL;
      }
      v9 = 106;
      goto LABEL_34;
    }
  }
  v10 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        v5,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\UserSwitch",
                        L"Enabled",
                        0,
                        (BYTE *)&v10)
    && v10 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 1LL;
    }
    v9 = 107;
    goto LABEL_34;
  }
  v10 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        v6,
                        L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                        L"NoLockScreen",
                        0,
                        (BYTE *)&v10)
    && v10 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 1LL;
    }
    v9 = 108;
LABEL_34:
    WPP_SF_(v8->Logger, v9, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x6Du, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  return 0LL;
}
