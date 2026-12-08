/*
 * XREFs of ?OnWNFNotification@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_l
 */

__int64 __fastcall OnWNFNotification(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        void **CallbackContext,
        int *Buffer)
{
  void *v5; // rbx

  v5 = *CallbackContext;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, *Buffer);
  }
  SetEvent(v5);
  return 0LL;
}
