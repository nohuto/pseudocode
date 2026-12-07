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
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
      *Buffer);
  }
  SetEvent(v5);
  return 0LL;
}
