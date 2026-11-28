/*
 * XREFs of ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090430
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000AA14 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x1400264A0 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140029388 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140036EA8 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400925F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x14009DACC (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 */

__int64 __fastcall WLGeneric_ReconnectionUpdate_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  CMachine *v2; // rcx
  HKEY *v3; // rbx
  unsigned int MachinePolicy; // eax

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 246LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  if ( CUser::UpdateLogonDataOnReconnect(*(CUser **)(v1 + 32))
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 247LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  if ( (unsigned int)CUser::ApplyLogonHoursRestrictions(*(CUser **)(v1 + 32)) )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 248LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 32) + 152LL)
    && CMachine::IsAuditingLogFull(v2)
    && (unsigned int)WlRemindersDisplay(2LL, 0LL, 0LL, 0LL)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 249LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v3 = *(HKEY **)(v1 + 32);
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v1 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
  if ( (unsigned int)CUser::ShouldReportCachedLogon(v3, MachinePolicy)
    && (unsigned int)WlRemindersDisplay(6LL, 0LL, 0LL, 0LL)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 250LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
