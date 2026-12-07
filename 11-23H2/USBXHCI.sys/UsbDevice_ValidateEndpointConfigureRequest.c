/*
 * XREFs of UsbDevice_ValidateEndpointConfigureRequest
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_IsControllerAccessible
 *     Endpoint_Disable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall UsbDevice_ValidateEndpointConfigureRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int *v8; // rcx
  int v9; // r12d
  unsigned int v10; // edx
  unsigned int v11; // r13d
  unsigned int v12; // edi
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r10
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rax
  int MessageGuid; // [rsp+20h] [rbp-48h]
  unsigned int v22; // [rsp+70h] [rbp+8h]
  unsigned int *v23; // [rsp+80h] [rbp+18h]

  v2 = 0LL;
  if ( *(_BYTE *)(a1 + 134) )
  {
    if ( Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
    {
      v7 = *(unsigned int *)(a2 + 84);
      if ( !(_DWORD)v7 )
      {
        goto LABEL_4;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          5u,
          0xCu,
          0x23u,
          (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids);
      }
      v16 = *(_QWORD *)(a1 + 8);
      v17 = *(_DWORD *)(v16 + 636);
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 != 1 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_sds(
                WPP_GLOBAL_Control->AutoLogContext,
                v7,
                v5,
                v6,
                MessageGuid,
                "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
                99,
                "Unexpected offload mode value");
            }
            if ( !KdRefreshDebuggerNotPresent() )
            {
              __debugbreak();
            }
            return (unsigned int)-1073741823;
          }
LABEL_4:
          v8 = *(unsigned int **)(a2 + 88);
          v9 = 0;
          v10 = *(_DWORD *)(a2 + 84);
          v11 = 0;
          v23 = v8;
          if ( v10 )
          {
            while ( 1 )
            {
              v19 = 0;
              v22 = 0;
              if ( *(_DWORD *)(a2 + 24) )
              {
                while ( *(unsigned __int8 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                                               WdfDriverGlobals,
                                               *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL * v19),
                                               off_1C00651A8)
                                           + 98) != *((_WORD *)v23 + 2) )
                {
                  v19 = v22 + 1;
                  v22 = v19;
                  if ( v19 >= *(_DWORD *)(a2 + 24) )
                  {
                    v8 = v23;
                    goto LABEL_37;
                  }
                }
                ++v9;
                v8 = v23;
              }
LABEL_37:
              v20 = *v8;
              if ( !(_DWORD)v20 )
              {
                break;
              }
              v10 = *(_DWORD *)(a2 + 84);
              v8 = (unsigned int *)((char *)v8 + v20);
              ++v11;
              v23 = v8;
              if ( v11 >= v10 )
              {
                goto LABEL_5;
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_dd(
                *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                2u,
                0xCu,
                0x26u,
                (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
                *(unsigned __int8 *)(a1 + 135),
                v11);
            }
          }
          else
          {
LABEL_5:
            if ( v9 == v10 )
            {
              return 0;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_ddd(
                *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                2u,
                0xCu,
                0x27u,
                (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
                *(unsigned __int8 *)(a1 + 135),
                v10,
                v9);
            }
          }
          return (unsigned int)-1073741811;
        }
        if ( *(_BYTE *)(a1 + 658) )
        {
          goto LABEL_4;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(v16 + 72),
            2u,
            0xCu,
            0x25u,
            (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids);
        }
        return (unsigned int)-1073741790;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(v16 + 72),
            2u,
            0xCu,
            0x24u,
            (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids);
        }
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      v12 = *(_DWORD *)(a2 + 24) != 0 ? 0xC000000E : 0;
      if ( *(_DWORD *)(a2 + 40) )
      {
        do
        {
          v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v2),
                  off_1C00651A8);
          Endpoint_Disable(v14, 0LL, v15);
          v2 = (unsigned int)(v2 + 1);
        }
        while ( (unsigned int)v2 < *(_DWORD *)(a2 + 40) );
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        3u,
        0xCu,
        0x22u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(unsigned __int8 *)(a1 + 135),
        *(_QWORD *)a1);
    }
    return *(_DWORD *)(a2 + 24) != 0 ? 0xC0000001 : 0;
  }
  return v12;
}
