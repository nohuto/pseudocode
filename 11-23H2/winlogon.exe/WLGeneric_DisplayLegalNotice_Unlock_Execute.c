/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_DisplayLegalNotice_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  unsigned int v3; // ecx

  v1 = *((_QWORD *)a1 + 1);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x44u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 384LL) )
  {
    if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 1) != 0 && v2->Level >= 5u )
    {
      WPP_SF_(v2->Logger, 0x45u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( *(_QWORD *)(*(_QWORD *)v1 + 128LL) )
    {
      if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 1) != 0 && v2->Level >= 5u )
      {
        WPP_SF_(v2->Logger, 0x46u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
    }
    else
    {
      if ( (unsigned int)DisplayLegalNotices((struct _WLSM_GLOBAL_CONTEXT *)v1) )
      {
        v3 = 1;
        return WlStateMachineSetSignal(v3, 0LL);
      }
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 384LL) = 0;
    }
  }
  v3 = 0;
  return WlStateMachineSetSignal(v3, 0LL);
}
