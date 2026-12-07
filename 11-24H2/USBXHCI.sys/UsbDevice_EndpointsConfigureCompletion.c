/*
 * XREFs of UsbDevice_EndpointsConfigureCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_Disable
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     UsbDevice_GetEndpointOffloadInformation
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SetConfigureRequestStatus
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqd
 *     WPP_RECORDER_SF_dqL
 *     WPP_RECORDER_SF_dqq
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 */

void __fastcall UsbDevice_EndpointsConfigureCompletion(__int64 a1, int a2, __int128 *a3)
{
  _QWORD *v3; // rdi
  int v4; // ebx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rsi
  _BYTE *v15; // r15
  char v16; // r14
  int v17; // ebp
  char v18; // al
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned int i; // r15d
  __int64 v26; // rax
  __int64 v27; // r8
  char v28; // al
  unsigned int j; // r14d
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned int k; // r15d
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r14
  __int64 v37; // rcx
  unsigned int v38; // r15d
  unsigned int *m; // r14
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  unsigned int n; // r14d
  __int64 v45; // rax
  __int64 v46; // r8
  _QWORD *v47; // rax
  _DWORD *v48; // r15
  _DWORD *v49; // r14
  int v50; // ecx
  int DeviceSpeed; // eax
  _DWORD *v52; // rcx
  int v53; // eax
  int v54; // eax
  int v55; // eax
  int v56; // eax
  int v57; // eax
  __int64 v58; // r10
  unsigned int v59; // eax
  __int64 v60; // rdx
  unsigned int ii; // ebp
  __int64 v62; // rax
  __int64 *v63; // rax
  char v64; // cl
  __int64 v65; // rax
  __int64 v66; // rax
  _QWORD *v67; // rax
  __int64 v68; // rcx
  int MessageGuid; // [rsp+20h] [rbp-98h]
  char v70[8]; // [rsp+30h] [rbp-88h]
  char v71; // [rsp+40h] [rbp-78h]
  char v72[4]; // [rsp+44h] [rbp-74h] BYREF
  char v73[8]; // [rsp+48h] [rbp-70h]
  __int64 v74; // [rsp+50h] [rbp-68h]
  __int64 v75; // [rsp+58h] [rbp-60h]
  _OWORD v76[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v77; // [rsp+80h] [rbp-38h]

  v3 = *(_QWORD **)(a1 + 48);
  v4 = 0;
  *(_DWORD *)v72 = 0;
  v71 = 0;
  v8 = v3[1];
  v9 = v3[56];
  *(_QWORD *)v73 = v9;
  v10 = *(_QWORD *)(v8 + 88);
  v75 = *(_QWORD *)(v8 + 144);
  memset(v76, 0, sizeof(v76));
  v74 = v10;
  v77 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v76[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v11 = -1;
  }
  else
  {
    v11 = 40;
  }
  LOWORD(v76[0]) = v11;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    v9,
    v76);
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v9,
          off_14006EF00);
  v14 = *((_QWORD *)&v76[0] + 1);
  v15 = (_BYTE *)v12;
  if ( a2 == 3 )
  {
    if ( !*(_DWORD *)(*((_QWORD *)&v76[0] + 1) + 24LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqd(
          *(PVOID *)(v3[1] + 72LL),
          4u,
          0xCu,
          0x40u,
          (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
          *((unsigned __int8 *)v3 + 143),
          *v3,
          *(_DWORD *)(*((_QWORD *)&v76[0] + 1) + 40LL));
      }
      goto LABEL_33;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqd(
        *(PVOID *)(v3[1] + 72LL),
        4u,
        0xCu,
        0x41u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *((unsigned __int8 *)v3 + 143),
        *v3,
        *(_DWORD *)(*((_QWORD *)&v76[0] + 1) + 24LL));
    }
LABEL_13:
    v16 = 1;
    v17 = -1073741823;
    goto LABEL_35;
  }
  v18 = *(_BYTE *)(a1 + 60);
  if ( v18 == 1 )
  {
    v19 = *(_QWORD *)(v3[1] + 136LL);
    v20 = *(_QWORD *)(v19 + 88);
    v21 = v19 + 16;
    v22 = *(_QWORD *)(v20 + 8);
    if ( *(_BYTE *)(v21 + 64) && (*((_BYTE *)v3 + 664) && *(_DWORD *)(v22 + 1176) == 2 || *(_DWORD *)(v22 + 1176) == 1) )
    {
      XilDeviceSlot_SendQuerySlotContextInfoRequest((__int64 *)v21, (__int64)v3, 0LL, v72);
    }
    else
    {
      v24 = (__int64)(v3 + 78);
      if ( !*((_BYTE *)v3 + 665) )
      {
        v24 = (__int64)(v3 + 77);
      }
      XilCoreUsbDevice_GetDeviceContextBufferVA(v24);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqL(*(PVOID *)(v3[1] + 72LL), 4u, v23, 0x42u, MessageGuid);
    }
    *(_DWORD *)(v14 + 76) = *(_DWORD *)(a1 + 64);
    if ( *v15 || v15[1] )
    {
      v17 = -1073741823;
LABEL_34:
      v16 = 0;
LABEL_35:
      for ( i = 0; i < *(_DWORD *)(v14 + 40); ++i )
      {
        v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(*(_QWORD *)(v14 + 48) + 8LL * i),
                off_14006F068);
        Endpoint_Disable(v26, 0LL, v27);
      }
      if ( v16 != 1 )
      {
        goto LABEL_56;
      }
      goto LABEL_54;
    }
    v71 = 1;
LABEL_33:
    v17 = 0;
    goto LABEL_34;
  }
  if ( v18 == 11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v3[1] + 72LL),
        4u,
        0xCu,
        0x43u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(unsigned __int8 *)(a1 + 61),
        *v3);
    }
    if ( !*(_DWORD *)(v14 + 24) )
    {
      goto LABEL_33;
    }
    goto LABEL_13;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_QWORD *)v70 = *v3;
    WPP_RECORDER_SF_dqL(*(PVOID *)(v3[1] + 72LL), 2u, v13, 0x44u, MessageGuid);
  }
  v28 = *(_BYTE *)(a1 + 60);
  switch ( v28 )
  {
    case 8:
    case 35:
      if ( *(_DWORD *)(v14 + 24) )
      {
        *(_DWORD *)(v14 + 72) |= 1u;
      }
      break;
    case 7:
      if ( *(_DWORD *)(v14 + 24) )
      {
        *(_DWORD *)(v14 + 72) |= 2u;
      }
      break;
    case 29:
      if ( *(_DWORD *)(v14 + 24) )
      {
        *(_DWORD *)(v14 + 72) |= 4u;
      }
      *(_DWORD *)(v14 + 76) = *(_DWORD *)(a1 + 64);
      break;
  }
  if ( !*(_DWORD *)(v14 + 40) )
  {
    v17 = -1073741823;
LABEL_54:
    for ( j = 0; j < *(_DWORD *)(v14 + 24); ++j )
    {
      v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*(_QWORD *)(v14 + 32) + 8LL * j),
              off_14006F068);
      Endpoint_Disable(v30, 0LL, v31);
    }
LABEL_56:
    if ( v71 == 1 )
    {
      for ( k = 0; k < *(_DWORD *)(v14 + 24); v3[*(unsigned int *)(v36 + 160) + 22] = v36 )
      {
        v33 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(*(_QWORD *)(v14 + 32) + 8LL * k),
                off_14006F068);
        v36 = v33;
        v37 = v3[*(unsigned int *)(v33 + 160) + 22];
        if ( v37 && v37 != v33 )
        {
          LOBYTE(v34) = 1;
          Endpoint_Disable(v37, v34, v35);
          v3[*(unsigned int *)(v36 + 160) + 22] = 0LL;
        }
        ++k;
      }
    }
    if ( v17 >= 0 )
    {
      v38 = 0;
      for ( m = *(unsigned int **)(v14 + 88); v38 < *(_DWORD *)(v14 + 84); m = (unsigned int *)((char *)m + *m) )
      {
        UsbDevice_GetEndpointOffloadInformation((__int64)v3, v14, (__int64)m);
        ++v38;
      }
    }
    UsbDevice_SetConfigureRequestStatus((__int64)v3, v17);
    if ( v17 < 0 )
    {
      v43 = 2LL;
    }
    else
    {
      v43 = 1LL;
    }
    UsbDevice_QueueConfigureEndpointEvent(v40, v43, v41, v42);
    return;
  }
  if ( !*(_DWORD *)(v14 + 24) || *v15 == 1 || v15[1] == 1 )
  {
    UsbDevice_SetConfigureRequestStatus((__int64)v3, -1073741823);
    Controller_HwVerifierBreakIfEnabled(
      v3[1],
      *v3,
      0LL,
      0x80000LL,
      "Configure Endpoints command failed when only disabling endpoints",
      (__int128 *)(a1 + 24),
      a3);
    Controller_ReportFatalError(v3[1], 2u, 4119, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  v15[1] = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)&v70[4] = *(_DWORD *)&v73[4];
    WPP_RECORDER_SF_dqq(*(PVOID *)(v3[1] + 72LL), *((unsigned __int8 *)v3 + 143), v13, 0x45u, MessageGuid);
  }
  for ( n = 0; n < *(_DWORD *)(v14 + 24); ++n )
  {
    v45 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(*(_QWORD *)(v14 + 32) + 8LL * n),
            off_14006F068);
    Endpoint_Disable(v45, 0LL, v46);
  }
  v47 = v3 + 82;
  if ( !*((_BYTE *)v3 + 665) )
  {
    v47 = v3 + 81;
  }
  if ( *v47 )
  {
    v48 = *(_DWORD **)(*v47 + 16LL);
  }
  else
  {
    v48 = 0LL;
  }
  if ( (*(_DWORD *)(v74 + 104) & 4) != 0 )
  {
    memset(v48, 0, 0x840uLL);
    v49 = v48 + 16;
  }
  else
  {
    memset(v48, 0, 0x420uLL);
    v49 = v48 + 8;
  }
  v48[1] |= 1u;
  if ( *((_BYTE *)v3 + 144) )
  {
    v50 = *v49 | 0x4000000;
    *v49 = v50;
    *((_BYTE *)v49 + 7) = *((_BYTE *)v3 + 148);
    if ( *((_DWORD *)v3 + 5) == 2 )
    {
      if ( *((_DWORD *)v3 + 38) > 1u )
      {
        *v49 = v50 | 0x2000000;
      }
      v49[2] ^= (v49[2] ^ (*((_DWORD *)v3 + 39) << 16)) & 0x30000;
    }
  }
  if ( (*(_QWORD *)(v3[1] + 744LL) & 0x20000000LL) != 0 )
  {
    DeviceSpeed = UsbDevice_GetDeviceSpeedEx(v3);
    if ( DeviceSpeed )
    {
      v53 = DeviceSpeed - 1;
      if ( v53 )
      {
        v54 = v53 - 1;
        if ( v54 )
        {
          v55 = v54 - 1;
          if ( v55 )
          {
            v56 = v55 - 1;
            if ( v56 )
            {
              v57 = v56 - 1;
              if ( v57 )
              {
                if ( v57 != 1 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v70 = UsbDevice_GetDeviceSpeedEx(v52);
                    WPP_RECORDER_SF_dd(
                      *(PVOID *)(v58 + 72),
                      2u,
                      0xCu,
                      0x46u,
                      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
                      *((unsigned __int8 *)v3 + 143),
                      *(_QWORD *)v70);
                  }
                  return;
                }
                v59 = *v49 & 0xFF0FFFFF | 0x700000;
              }
              else
              {
                v59 = *v49 & 0xFF0FFFFF | 0x600000;
              }
            }
            else
            {
              v59 = *v49 & 0xFF0FFFFF | 0x500000;
            }
          }
          else
          {
            v59 = *v49 & 0xFF0FFFFF | 0x400000;
          }
        }
        else
        {
          v59 = *v49 & 0xFF0FFFFF | 0x300000;
        }
      }
      else
      {
        v59 = *v49 & 0xFF0FFFFF | 0x100000;
      }
    }
    else
    {
      v59 = *v49 & 0xFF0FFFFF | 0x200000;
    }
    *v49 = v59;
  }
  if ( _bittest64((const signed __int64 *)(v3[1] + 736LL), 0x3Du) )
  {
    if ( !*((_BYTE *)v3 + 144) )
    {
      v60 = v3[3];
      if ( v60 )
      {
        if ( *((int *)v3 + 5) < 2
          && *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                           WdfDriverGlobals,
                           v60,
                           off_14006F1A8)
                       + 152) > 1u )
        {
          *v49 |= 0x2000000u;
        }
      }
    }
  }
  for ( ii = 0; ii < *(_DWORD *)(v14 + 40); *v48 |= 1 << *(_DWORD *)(v62 + 160) )
  {
    v62 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(*(_QWORD *)(v14 + 48) + 8LL * ii++),
            off_14006F068);
  }
  memset(v3 + 58, 0, 0x60uLL);
  v3[64] = v3;
  v3[63] = UsbDevice_EndpointsConfigureCompletion;
  *((_DWORD *)v3 + 125) = *((_DWORD *)v3 + 125) & 0xFFFF01FF | 0x3000;
  *((_BYTE *)v3 + 503) = *((_BYTE *)v3 + 143);
  v63 = v3 + 82;
  v64 = *((_BYTE *)v3 + 665);
  if ( !v64 )
  {
    v63 = v3 + 81;
  }
  v65 = *v63;
  if ( v65 )
  {
    v66 = *(_QWORD *)(v65 + 24);
  }
  else
  {
    v66 = 0LL;
  }
  v3[61] = v66;
  v67 = v3 + 82;
  v3[67] = v48;
  if ( !v64 )
  {
    v67 = v3 + 81;
  }
  if ( *v67 )
  {
    v4 = *(_DWORD *)(*v67 + 44LL);
  }
  v68 = v75;
  *((_DWORD *)v3 + 136) = v4;
  *((_DWORD *)v3 + 137) = 1;
  v3[69] = v3;
  Command_SendCommand(v68, (__int64)(v3 + 58));
}
