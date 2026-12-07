/*
 * XREFs of UsbDevice_HandleAddAndDropEndpointsState
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     TR_ReAllocateTransferRingSegmentsForOffload
 *     UsbDevice_InitializeInputContextForAddDropEndpoints
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SendConfigureEndpointCommand
 *     WPP_RECORDER_SF_dd
 */

char __fastcall UsbDevice_HandleAddAndDropEndpointsState(__int64 a1, __int64 a2)
{
  int TransferRingSegmentsForOffload; // esi
  unsigned int *v6; // rbp
  unsigned int v7; // r14d
  __int64 v8; // rsi
  __int64 v9; // rax
  char v10[4]; // [rsp+28h] [rbp-20h]
  char v11[4]; // [rsp+30h] [rbp-18h]

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 636LL) == 1 && (v6 = *(unsigned int **)(a2 + 88), v7 = 0, *(_DWORD *)(a2 + 84)) )
  {
    while ( 1 )
    {
      v8 = 0LL;
      if ( *(_DWORD *)(a2 + 24) )
      {
        while ( 1 )
        {
          v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                 WdfDriverGlobals,
                 *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8 * v8),
                 off_1C00651A8);
          if ( *(unsigned __int8 *)(v9 + 98) == *((_WORD *)v6 + 2) )
          {
            break;
          }
          v8 = (unsigned int)(v8 + 1);
          if ( (unsigned int)v8 >= *(_DWORD *)(a2 + 24) )
          {
            goto LABEL_8;
          }
        }
        TransferRingSegmentsForOffload = TR_ReAllocateTransferRingSegmentsForOffload(*(_QWORD *)(v9 + 88));
        if ( TransferRingSegmentsForOffload < 0 )
        {
          break;
        }
      }
LABEL_8:
      ++v7;
      v6 = (unsigned int *)((char *)v6 + *v6);
      if ( v7 >= *(_DWORD *)(a2 + 84) )
      {
        goto LABEL_2;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = TransferRingSegmentsForOffload;
      *(_DWORD *)v10 = *(unsigned __int8 *)(a1 + 135);
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xCu,
        0x2Eu,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(_DWORD *)v10,
        *(_DWORD *)v11);
    }
  }
  else
  {
LABEL_2:
    TransferRingSegmentsForOffload = UsbDevice_InitializeInputContextForAddDropEndpoints(a1, a2, 0);
    if ( TransferRingSegmentsForOffload >= 0 )
    {
      return UsbDevice_SendConfigureEndpointCommand(a1, 0);
    }
  }
  if ( *(_DWORD *)(a1 + 448) == 259 )
  {
    *(_DWORD *)(a1 + 448) = TransferRingSegmentsForOffload;
  }
  return UsbDevice_QueueConfigureEndpointEvent(a1, 2LL);
}
