/*
 * XREFs of ?NTLMIsDisabledReminderEventCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall NTLMIsDisabledReminderEventCallback(struct _TP_CALLBACK_INSTANCE *a1, void *a2, struct _TP_WAIT *a3)
{
  int v3; // eax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x71u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  v3 = WlStateMachineSetSignal(0x1Cu, 0LL);
  if ( v3
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x72u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v3);
  }
}
