/*
 * XREFs of Isoch_MapTransfers
 * Callers:
 *     Isoch_CommonBufferCallback
 *     Isoch_EP_StartMapping
 *     Isoch_EvtDmaCallback
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_ProcessTransferRingEmptyEvent
 *     Isoch_WdfEvtIoQueueReadyNotification
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Isoch_MappingLoop
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall Isoch_MapTransfers(__int64 a1)
{
  int i; // edi
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  for ( i = 0; ; ++i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = *(_QWORD *)(a1 + 56);
      LODWORD(v7) = i;
      LODWORD(v6) = *(_DWORD *)(v4 + 144);
      LODWORD(v5) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v4 + 80),
        5u,
        0xEu,
        0x43u,
        (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
        v5,
        v6,
        v7);
    }
    Isoch_MappingLoop((_QWORD *)a1);
    result = *(unsigned int *)(a1 + 108);
    if ( (_DWORD)result != 2 )
    {
      break;
    }
    if ( !*(_DWORD *)(a1 + 344) )
    {
      return result;
    }
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 3, 2);
    if ( (_DWORD)result != 2 )
    {
      return result;
    }
LABEL_14:
    ;
  }
  if ( (_DWORD)result == 4 )
  {
    if ( *(_DWORD *)(a1 + 348) )
    {
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 3, 4);
      if ( (_DWORD)result == 4 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 320),
          0LL);
        goto LABEL_14;
      }
    }
  }
  return result;
}
