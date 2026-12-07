/*
 * XREFs of Bulk_MapTransfers
 * Callers:
 *     Bulk_CommonBufferCallback
 *     Bulk_EP_StartMapping
 *     Bulk_EvtDmaCallback
 *     Bulk_ProcessTransferEventWithED1
 *     Bulk_WdfEvtIoQueueReadyNotification
 * Callees:
 *     Bulk_MappingLoop
 *     WPP_RECORDER_SF_DDD
 */

void __fastcall Bulk_MapTransfers(__int64 a1)
{
  int i; // edi
  __int64 v3; // rcx
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  for ( i = 0; ; ++i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = *(_QWORD *)(a1 + 56);
      LODWORD(v6) = i;
      LODWORD(v5) = *(_DWORD *)(v3 + 144);
      LODWORD(v4) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v3 + 80),
        5u,
        0xEu,
        0x25u,
        (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
        v4,
        v5,
        v6);
    }
    Bulk_MappingLoop(a1);
    if ( *(_DWORD *)(a1 + 108) != 2
      || !*(_DWORD *)(a1 + 340)
      || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 3, 2) != 2 )
    {
      break;
    }
  }
}
