/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023930
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400249BC (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall WLGeneric_DisplayLegalNotice_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // r9d
  CMachine *v3; // rcx
  unsigned int v4; // ecx
  __int64 v6; // rdx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v7 = 0;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
    v2 = v7;
  }
  CMachine::RegQueryDWORD(
    v3,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v2,
    (BYTE *)&v7);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
    }
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 376LL) = 1;
  }
  else if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 252LL) )
  {
    v6 = *(_QWORD *)(v1 + 16);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      v6 = *(_QWORD *)(v1 + 16);
    }
    *(_DWORD *)(v6 + 376) = 1;
  }
  else if ( DisplayLegalNotices((struct _WLSM_GLOBAL_CONTEXT *)v1) )
  {
    v4 = 1;
    return WlStateMachineSetSignal(v4, 0LL);
  }
  v4 = 0;
  return WlStateMachineSetSignal(v4, 0LL);
}
