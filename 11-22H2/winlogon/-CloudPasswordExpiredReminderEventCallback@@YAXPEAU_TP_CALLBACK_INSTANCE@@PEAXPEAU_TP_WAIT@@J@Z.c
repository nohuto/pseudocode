/*
 * XREFs of ?CloudPasswordExpiredReminderEventCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140099BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 */

void __fastcall CloudPasswordExpiredReminderEventCallback(
        struct _TP_CALLBACK_INSTANCE *a1,
        void *a2,
        struct _TP_WAIT *a3)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 111LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  if ( (unsigned int)WlStateMachineSetSignal(27LL, 0LL)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 112LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
}
