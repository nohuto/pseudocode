/*
 * XREFs of UsbDevice_SendConfigureEndpointCommand
 * Callers:
 *     UsbDevice_HandleAddAndDropEndpointsState
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     Command_SendCommand
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SetConfigureRequestStatus
 *     WPP_RECORDER_SF_dd
 */

void __fastcall UsbDevice_SendConfigureEndpointCommand(__int64 a1, int a2)
{
  __int64 v3; // r15
  int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rsi
  int DeviceSpeed; // eax
  __int64 v9; // rdx
  _DWORD *v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // r10
  unsigned int v17; // eax
  __int64 (__fastcall *v18)(); // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // eax
  char v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  char v26[4]; // [rsp+30h] [rbp-28h]

  v3 = a1 + 464;
  memset((void *)(a1 + 464), 0, 0x60uLL);
  v5 = 0;
  v6 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 656LL : 648LL) + a1);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 16);
  }
  else
  {
    v7 = 0LL;
  }
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x20000000LL) == 0 )
  {
    goto LABEL_22;
  }
  DeviceSpeed = UsbDevice_GetDeviceSpeedEx((_DWORD *)a1);
  if ( !DeviceSpeed )
  {
    v17 = *(_DWORD *)(v9 + v7 + 32) & 0xFF0FFFFF | 0x200000;
    goto LABEL_21;
  }
  v11 = DeviceSpeed - 1;
  if ( !v11 )
  {
    v17 = *(_DWORD *)(v9 + v7 + 32) & 0xFF0FFFFF | 0x100000;
    goto LABEL_21;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v17 = *(_DWORD *)(v9 + v7 + 32) & 0xFF0FFFFF | 0x300000;
    goto LABEL_21;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v17 = *(_DWORD *)(v9 + v7 + 32) & 0xFF0FFFFF | 0x400000;
    goto LABEL_21;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v17 = *(_DWORD *)(v9 + v7 + 32) & 0xFF0FFFFF | 0x500000;
    goto LABEL_21;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v17 = *(_DWORD *)(v9 + v7 + 32) & 0xFF0FFFFF | 0x600000;
    goto LABEL_21;
  }
  if ( v15 == 1 )
  {
    v17 = *(_DWORD *)(v9 + v7 + 32) & 0xFF0FFFFF | 0x700000;
LABEL_21:
    *(_DWORD *)(v9 + v7 + 32) = v17;
    goto LABEL_22;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v26 = UsbDevice_GetDeviceSpeedEx(v10);
    WPP_RECORDER_SF_dd(
      *(PVOID *)(v16 + 72),
      2u,
      0xCu,
      0x3Cu,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(a1 + 143),
      *(_DWORD *)v26);
  }
LABEL_22:
  if ( (a2 & 0xFFFFFFFD) != 0 )
  {
    if ( a2 != 1 )
    {
      UsbDevice_SetConfigureRequestStatus(a1, -1073741595);
      UsbDevice_QueueConfigureEndpointEvent(v19, 2LL);
      return;
    }
    v18 = UsbDevice_DropEndpointsCompletion;
  }
  else
  {
    v18 = UsbDevice_EndpointsConfigureCompletion;
  }
  *(_QWORD *)(a1 + 504) = v18;
  v20 = a1 + 648;
  v21 = *(_DWORD *)(a1 + 500) & 0xFFFF31FF;
  *(_QWORD *)(a1 + 512) = a1;
  *(_DWORD *)(a1 + 500) = v21 | 0x3000;
  *(_BYTE *)(a1 + 503) = *(_BYTE *)(a1 + 143);
  v22 = *(_BYTE *)(a1 + 665);
  v23 = a1 + 656;
  if ( !v22 )
  {
    v23 = a1 + 648;
  }
  if ( *(_QWORD *)v23 )
  {
    v24 = *(_QWORD *)(*(_QWORD *)v23 + 24LL);
  }
  else
  {
    v24 = 0LL;
  }
  *(_QWORD *)(a1 + 488) = v24;
  *(_QWORD *)(a1 + 536) = v7;
  if ( v22 )
  {
    v20 = a1 + 656;
  }
  if ( *(_QWORD *)v20 )
  {
    v5 = *(_DWORD *)(*(_QWORD *)v20 + 44LL);
  }
  v25 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 544) = v5;
  *(_DWORD *)(a1 + 548) = 1;
  *(_QWORD *)(a1 + 552) = a1;
  Command_SendCommand(*(_QWORD *)(v25 + 144), v3);
}
