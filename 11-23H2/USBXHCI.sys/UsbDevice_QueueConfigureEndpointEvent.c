/*
 * XREFs of UsbDevice_QueueConfigureEndpointEvent
 * Callers:
 *     UsbDevice_DropEndpointsCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_HandleAddAndDropEndpointsState
 *     UsbDevice_HandleAddEndpointsState
 *     UsbDevice_HandleDropEndpointsState
 *     UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SendConfigureEndpointCommand
 *     UsbDevice_SetDeviceDisabled
 *     UsbDevice_SetResourceAssignmentCompletion
 *     UsbDevice_StopEndpointToOffloadedEndpointCompletion
 *     UsbDevice_UcxEvtEndpointsConfigure
 * Callees:
 *     Controller_ReportFatalError
 *     UsbDevice_CompleteConfigureEndpointRequest
 *     UsbDevice_HandleAddAndDropEndpointsState
 *     UsbDevice_HandleAddEndpointsState
 *     UsbDevice_HandleAssignPinsForEndpointsToOffloadState
 *     UsbDevice_HandleDropEndpointsState
 *     UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 *     UsbDevice_HandleUnassignPinsForOffloadedEndpointsState
 *     UsbDevice_HandleUnhandledEventReceivedState
 *     UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SendConfigureEndpointCommand
 *     UsbDevice_ValidateEndpointConfigureRequest
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_sds
 */

char __fastcall UsbDevice_QueueConfigureEndpointEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned int v4; // ebp
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // rsi
  int v8; // ecx
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ecx
  int v19; // ebx
  int v20; // ecx
  bool v21; // cf
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v2 = 14LL;
  v4 = 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = *(unsigned int *)(a1 + 600);
      v6 = 14;
      v7 = *(_QWORD *)(a1 + 592);
      if ( (int)v5 > 7 )
      {
        if ( (_DWORD)v5 == 8 )
        {
          v8 = a2 - 1;
          if ( (_DWORD)a2 == 1 )
          {
LABEL_64:
            v6 = 10;
            goto LABEL_10;
          }
        }
        else
        {
          if ( (_DWORD)v5 == 9 )
          {
            v18 = a2 - 3;
            if ( (_DWORD)a2 == 3 )
            {
              goto LABEL_64;
            }
            goto LABEL_28;
          }
          if ( (unsigned int)(v5 - 10) > 1 )
          {
            goto LABEL_10;
          }
          v8 = a2 - 1;
          if ( (_DWORD)a2 == 1 )
          {
LABEL_34:
            v6 = 12;
            goto LABEL_10;
          }
        }
LABEL_39:
        if ( v8 != 1 )
        {
          goto LABEL_10;
        }
        goto LABEL_34;
      }
      if ( (_DWORD)v5 == 7 )
      {
        if ( (_DWORD)a2 == 3 )
        {
          v6 = 8;
        }
        else if ( (_DWORD)a2 == 4 )
        {
          v6 = 9;
        }
        goto LABEL_10;
      }
      if ( !(_DWORD)v5 )
      {
        v6 = 1;
        if ( (_DWORD)a2 != 5 )
        {
          v6 = 14;
        }
        goto LABEL_10;
      }
      if ( (_DWORD)v5 != 1 )
      {
        if ( (_DWORD)v5 != 2 )
        {
          if ( (_DWORD)v5 == 3 )
          {
            if ( (_DWORD)a2 == 3 )
            {
              v6 = 4;
              goto LABEL_10;
            }
            if ( (_DWORD)a2 == 4 )
            {
LABEL_54:
              v6 = 7;
              goto LABEL_10;
            }
          }
          else
          {
            switch ( (_DWORD)v5 )
            {
              case 4:
                v20 = a2 - 1;
                if ( (_DWORD)a2 == 1 )
                {
                  v6 = v20 + 5;
                  goto LABEL_10;
                }
                break;
              case 5:
                v20 = a2 - 1;
                if ( (_DWORD)a2 == 1 )
                {
                  v6 = v20 + 6;
                  goto LABEL_10;
                }
                break;
              case 6:
                v20 = a2 - 1;
                if ( (_DWORD)a2 == 1 )
                {
                  goto LABEL_54;
                }
                break;
              default:
                goto LABEL_10;
            }
            if ( v20 == 1 )
            {
              v6 = 13;
            }
          }
          goto LABEL_10;
        }
        v18 = a2 - 3;
        if ( (_DWORD)a2 == 3 )
        {
          v6 = 3;
          goto LABEL_10;
        }
LABEL_28:
        if ( v18 == 1 )
        {
          v6 = 11;
        }
        goto LABEL_10;
      }
      v8 = a2 - 1;
      if ( (_DWORD)a2 != 1 )
      {
        goto LABEL_39;
      }
      v6 = v8 + 2;
LABEL_10:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          5u,
          0xCu,
          0x2Fu,
          (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids);
        v2 = 14LL;
      }
      *(_DWORD *)(a1 + 600) = v6;
      if ( v6 <= 7 )
      {
        break;
      }
      v13 = v6 - 8;
      if ( !v13 )
      {
        return UsbDevice_HandleAssignPinsForEndpointsToOffloadState(a1, v7, v5, 14LL);
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( !v15 )
        {
          return UsbDevice_HandleAddEndpointsState(a1, v7);
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          return UsbDevice_HandleAddAndDropEndpointsState(a1, v7);
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          return UsbDevice_CompleteConfigureEndpointRequest(a1, a2, v5, v2);
        }
        v25 = v17 - 1;
        if ( v25 )
        {
          if ( v25 != 1 )
          {
            goto LABEL_83;
          }
          return UsbDevice_HandleUnhandledEventReceivedState(a1, a2, v5, 14LL);
        }
        else
        {
          UsbDevice_CompleteConfigureEndpointRequest(a1, a2, v5, 14LL);
          return Controller_ReportFatalError(*(_QWORD *)(a1 + 8), 2, 4119, 0, 0LL, 0LL, 0LL);
        }
      }
      v21 = *(_BYTE *)(a1 + 452) != 0;
LABEL_67:
      a2 = 4 - (unsigned int)v21;
    }
    if ( v6 == 7 )
    {
      v21 = *(_DWORD *)(v7 + 84) != 0;
      goto LABEL_67;
    }
    if ( !v6 )
    {
      return UsbDevice_SendConfigureEndpointCommand(a1, 5);
    }
    v9 = v6 - 1;
    if ( !v9 )
    {
      v10 = UsbDevice_ValidateEndpointConfigureRequest(a1, v7);
      if ( v10 < 0 )
      {
        if ( *(_DWORD *)(a1 + 448) == 259 )
        {
          *(_DWORD *)(a1 + 448) = v10;
        }
        v4 = 2;
      }
      v11 = v4;
      return UsbDevice_QueueConfigureEndpointEvent(a1, v11);
    }
    v19 = v9 - 1;
    if ( v19 )
    {
      break;
    }
    a2 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 636LL) != 2) + 3;
  }
  v22 = v19 - 1;
  if ( !v22 )
  {
    v11 = 4 - (unsigned int)((unsigned int)UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList(v7) != 0);
    return UsbDevice_QueueConfigureEndpointEvent(a1, v11);
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    return UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState(a1, v7);
  }
  v24 = v23 - 1;
  if ( v24 )
  {
    if ( v24 == 1 )
    {
      return UsbDevice_HandleUnassignPinsForOffloadedEndpointsState(a1, v7, v5, 14LL);
    }
LABEL_83:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        v5,
        14LL,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
        127,
        "Unexpected ConfigureEndpointState value");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    if ( *(_DWORD *)(a1 + 448) == 259 )
    {
      *(_DWORD *)(a1 + 448) = -1073741595;
    }
    return UsbDevice_CompleteConfigureEndpointRequest(a1, a2, v5, v2);
  }
  return UsbDevice_HandleDropEndpointsState(a1, v7);
}
