/*
 * XREFs of UsbDevice_ValidateEndpointConfigureRequest
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Debug_FreAssertMsg
 *     Endpoint_Disable
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     WPP_RECORDER_SF_dq
 */

__int64 __fastcall UsbDevice_ValidateEndpointConfigureRequest(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // r10
  int v8; // ecx
  int v9; // ecx
  int v10; // r8d
  unsigned int *v11; // r12
  unsigned int v12; // r15d
  unsigned int v13; // edx
  unsigned int i; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  USHORT v17; // r9
  unsigned int j; // r15d
  __int64 v19; // rax
  __int64 v20; // r10
  __int64 v22; // [rsp+28h] [rbp-60h]
  int v23; // [rsp+90h] [rbp+8h]
  unsigned int v24; // [rsp+A0h] [rbp+18h]
  __int64 v25; // [rsp+A8h] [rbp+20h]

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 142) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        3u,
        0xCu,
        0x27u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(unsigned __int8 *)(a1 + 143),
        *(_QWORD *)a1);
    }
    return *(_DWORD *)(a2 + 24) != 0 ? 0xC0000001 : 0;
  }
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    v5 = *(_DWORD *)(a2 + 24) != 0 ? 0xC000000E : 0;
    if ( *(_DWORD *)(a2 + 40) )
    {
      do
      {
        v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL * v2),
               off_14006F068);
        Endpoint_Disable(v6, 0LL);
        ++v2;
      }
      while ( v2 < *(_DWORD *)(a2 + 40) );
    }
    return v5;
  }
  if ( *(_DWORD *)(a2 + 84) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        5u,
        0xCu,
        0x28u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(_DWORD *)(a2 + 84));
    }
    v7 = *(_QWORD *)(a1 + 8);
    v8 = *(_DWORD *)(v7 + 1204);
    if ( !v8 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v7 + 72), 2u, 0xCu, 0x29u, (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids);
      }
      return (unsigned int)-1073741637;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        Debug_FreAssertMsg(
          "Unexpected offload mode value",
          0LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
          3094LL);
        return (unsigned int)-1073741823;
      }
    }
    else if ( !*(_BYTE *)(a1 + 666) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v7 + 72), 2u, 0xCu, 0x2Au, (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids);
      }
      return (unsigned int)-1073741790;
    }
  }
  v10 = 0;
  v11 = *(unsigned int **)(a2 + 88);
  v12 = 0;
  v23 = 0;
  v25 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL);
  while ( 1 )
  {
    v13 = *(_DWORD *)(a2 + 84);
    if ( v12 >= v13 )
    {
      break;
    }
    if ( !*((_WORD *)v11 + 2) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v17 = 43;
      goto LABEL_60;
    }
    if ( *v11 != 130 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = *(unsigned __int8 *)(a1 + 143);
        WPP_RECORDER_SF_dddd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          0xCu,
          0x2Cu,
          (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
          v22,
          *v11,
          130,
          v12);
      }
      return (unsigned int)-1073741811;
    }
    for ( i = 0; ; i = v24 + 1 )
    {
      v24 = i;
      if ( i >= *(_DWORD *)(a2 + 24) )
      {
        break;
      }
      if ( *(unsigned __int8 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033
                                                                                               + 1616))(
                                  WdfDriverGlobals,
                                  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL * i),
                                  off_14006F068)
                              + 106) == *((_WORD *)v11 + 2) )
      {
        v10 = ++v23;
        goto LABEL_34;
      }
    }
    v10 = v23;
LABEL_34:
    v15 = *(_QWORD *)((char *)v11 + 82);
    if ( v15 && !*(_QWORD *)((char *)v11 + 90) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = 45;
        goto LABEL_60;
      }
      return (unsigned int)-1073741811;
    }
    v16 = *(_QWORD *)((char *)v11 + 98);
    if ( v16 && !*(_QWORD *)((char *)v11 + 106) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741811;
      }
      v17 = 46;
LABEL_60:
      LODWORD(v22) = *(unsigned __int8 *)(a1 + 143);
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xCu,
        v17,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v22,
        v12);
      return (unsigned int)-1073741811;
    }
    if ( v15 )
    {
      if ( !*(_QWORD *)(v25 + 80) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741811;
        }
        v17 = 47;
        goto LABEL_60;
      }
      if ( !v16 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = 48;
          goto LABEL_60;
        }
        return (unsigned int)-1073741811;
      }
    }
    else if ( v16 )
    {
      if ( *(_QWORD *)(v25 + 80) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741811;
        }
        v17 = 50;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741811;
        }
        v17 = 49;
      }
      goto LABEL_60;
    }
    v11 = (unsigned int *)((char *)v11 + *v11);
    ++v12;
  }
  if ( v10 != v13 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v22) = *(unsigned __int8 *)(a1 + 143);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xCu,
        0x33u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v22,
        *(_DWORD *)(a2 + 84),
        v10);
    }
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a1 + 20) == 2 )
  {
    for ( j = 0; j < *(_DWORD *)(a2 + 24); ++j )
    {
      v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL * j),
              off_14006F068);
      if ( !*(_WORD *)(v19 + 108) && *(_BYTE *)(v19 + 43) && ((*(_DWORD *)(v19 + 136) - 1) & 0xFFFFFFFB) == 0 )
      {
        v20 = *(_QWORD *)(a1 + 8);
        if ( ((*(_DWORD *)(*(_QWORD *)(v20 + 88) + 108LL) >> 11) & 1) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v22) = (*(_DWORD *)(*(_QWORD *)(v20 + 88) + 108LL) >> 11) & 1;
            WPP_RECORDER_SF_d(
              *(PVOID *)(v20 + 72),
              2u,
              0xCu,
              0x34u,
              (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
              v22);
          }
          return (unsigned int)-1073741670;
        }
        if ( *(_DWORD *)(v19 + 115) < 0xC01u )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(v20 + 72),
              2u,
              0xCu,
              0x35u,
              (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids);
          }
          return (unsigned int)-1073741811;
        }
      }
    }
  }
  return 0;
}
