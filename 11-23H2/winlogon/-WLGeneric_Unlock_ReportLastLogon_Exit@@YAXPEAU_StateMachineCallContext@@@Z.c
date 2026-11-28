/*
 * XREFs of ?WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400880B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Unlock_ReportLastLogon_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 134LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  AbortBlockedThread(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), *((void **)a1 + 4));
}
