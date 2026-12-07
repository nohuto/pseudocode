/*
 * XREFs of ?ndisIsDefaultPortStateOperational@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 */

char __fastcall ndisIsDefaultPortStateOperational(struct _NDIS_MINIPORT_BLOCK *a1)
{
  char v2; // di

  v2 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x2Cu,
      (LPGUID)&WPP_740369199f403c504b96f54c3be14249_Traceguids,
      a1);
  }
  if ( (a1->Flags & 0x10000) != 0
    && (a1->DefaultPortSendControlState != NdisPortControlStateControlled
     || ((a1->DefaultPortSendAuthorizationState - 1) & 0xFFFFFFFD) == 0)
    && (a1->DefaultPortRcvControlState != NdisPortControlStateControlled
     || ((a1->DefaultPortRcvAuthorizationState - 1) & 0xFFFFFFFD) == 0) )
  {
    v2 = 1;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x2Du,
      (LPGUID)&WPP_740369199f403c504b96f54c3be14249_Traceguids,
      a1);
  }
  return v2;
}
