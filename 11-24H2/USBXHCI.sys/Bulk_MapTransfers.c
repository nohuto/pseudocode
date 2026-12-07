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
 *     TR_AttemptStateChange
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall Bulk_MapTransfers(volatile signed __int32 *a1)
{
  int i; // edi
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  for ( i = 0; ; ++i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = *((_QWORD *)a1 + 7);
      LODWORD(v7) = i;
      LODWORD(v6) = *(_DWORD *)(v3 + 160);
      LODWORD(v5) = *(unsigned __int8 *)(*((_QWORD *)a1 + 6) + 143LL);
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v3 + 88),
        5u,
        0xEu,
        0x25u,
        (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
        v5,
        v6,
        v7);
    }
    Bulk_MappingLoop((__int64)a1);
    _m_prefetchw((const void *)(a1 + 27));
    result = (unsigned int)_InterlockedOr(a1 + 27, 0);
    if ( (_DWORD)result != 2 )
    {
      break;
    }
    _m_prefetchw((const void *)(a1 + 87));
    result = (unsigned int)_InterlockedOr(a1 + 87, 0);
    if ( !(_DWORD)result )
    {
      break;
    }
    result = TR_AttemptStateChange((__int64)a1, 2, 3);
    if ( (_DWORD)result != 2 )
    {
      break;
    }
  }
  return result;
}
