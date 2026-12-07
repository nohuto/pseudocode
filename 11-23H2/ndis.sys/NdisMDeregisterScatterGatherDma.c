/*
 * XREFs of NdisMDeregisterScatterGatherDma
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisMDeregisterScatterGatherDma(NDIS_HANDLE NdisMiniportDmaHandle)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)NdisMiniportDmaHandle + 1);
  if ( v1 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x2Du,
        (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
        v1);
    }
    ndisDereferenceDmaAdapter((struct _NDIS_SG_DMA_BLOCK *)NdisMiniportDmaHandle);
    *(_DWORD *)(v1 + 120) &= ~0x200u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x2Eu,
        (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
        v1);
    }
  }
  else
  {
    if ( !*((_QWORD *)NdisMiniportDmaHandle + 2) )
    {
      NT_ASSERT("NdisMDeregisterScatterGatherDma: Unexpected code path, likely an invalid handle was given by a driver");
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x2Fu,
        (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
        *((_QWORD *)NdisMiniportDmaHandle + 2));
    }
    ndisDereferenceDmaAdapter((struct _NDIS_SG_DMA_BLOCK *)NdisMiniportDmaHandle);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x30u,
        (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids);
    }
  }
}
