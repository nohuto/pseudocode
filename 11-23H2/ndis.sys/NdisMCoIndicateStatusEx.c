/*
 * XREFs of NdisMCoIndicateStatusEx
 * Callers:
 *     <none>
 * Callees:
 *     ndisCoIndicateStatusInternal
 *     WPP_RECORDER_SF_
 */

void __stdcall NdisMCoIndicateStatusEx(
        NDIS_HANDLE MiniportAdapterHandle,
        NDIS_HANDLE NdisVcHandle,
        PNDIS_STATUS_INDICATION StatusIndication)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xEu,
      (LPGUID)&WPP_b63bfbe161d630bd8667a0af4d86a580_Traceguids);
  }
  ndisCoIndicateStatusInternal(
    (struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle,
    (__int64)NdisVcHandle,
    StatusIndication);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xFu,
      (LPGUID)&WPP_b63bfbe161d630bd8667a0af4d86a580_Traceguids);
  }
}
