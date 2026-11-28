/*
 * XREFs of ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ @ 0x140085D1C
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400145E0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 */

__int64 __fastcall CUser::SubscribeForDisplayRequestActivity(PVOID *CallbackContext)
{
  NTSTATUS v2; // ebx
  CUser *v3; // rcx
  __int64 v4; // rdx
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_PO_DISPLAY_REQUEST_ACTIVE,
         (PWNF_USER_CALLBACK)DisplayRequestActivityWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 74,
           WNF_PO_DISPLAY_REQUEST_ACTIVE,
           0,
           (PWNF_USER_CALLBACK)DisplayRequestActivityWNFCallback,
           CallbackContext,
           0LL,
           0,
           0);
    if ( v2 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v4 = 223LL;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v4 = 222LL;
LABEL_11:
      WPP_SF_l(*((_QWORD *)v3 + 2), v4, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, (unsigned int)v2);
    }
  }
  return (unsigned int)v2;
}
