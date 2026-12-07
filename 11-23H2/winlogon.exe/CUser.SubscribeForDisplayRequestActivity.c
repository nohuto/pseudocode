/*
 * XREFs of ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 * Callees:
 *     WPP_SF_l
 */

__int64 __fastcall CUser::SubscribeForDisplayRequestActivity(PWNF_USER_SUBSCRIPTION *CallbackContext)
{
  NTSTATUS v2; // ebx
  CUser *v3; // rcx
  unsigned __int16 v4; // dx
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_PO_DISPLAY_REQUEST_ACTIVE,
         DisplayRequestActivityWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 74,
           WNF_PO_DISPLAY_REQUEST_ACTIVE,
           0,
           DisplayRequestActivityWNFCallback,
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
        v4 = 223;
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
      v4 = 222;
LABEL_11:
      WPP_SF_l(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v2);
    }
  }
  return (unsigned int)v2;
}
