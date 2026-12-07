/*
 * XREFs of ?WLGeneric_InitiateDisconnect_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall WLGeneric_InitiateDisconnect_Enter(struct _StateMachineCallContext *a1)
{
  int v1; // eax
  int v2; // ebx

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBBu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v1 = TpSimpleTryPost((PTP_CALLBACK_ROUTINE)InitiateDisconnectWorkerCallback, 0LL, 0LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    RtlNtStatusToDosError(v1);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBCu,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v2);
    }
  }
  WlStateMachineSetSignal(0, 0LL);
}
