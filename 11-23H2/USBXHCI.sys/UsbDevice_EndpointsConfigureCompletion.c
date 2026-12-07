/*
 * XREFs of UsbDevice_EndpointsConfigureCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     Endpoint_Disable
 *     memset
 *     UsbDevice_GetEndpointOffloadInformation
 *     UsbDevice_QueueConfigureEndpointEvent
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqd
 *     WPP_RECORDER_SF_dqL
 *     WPP_RECORDER_SF_dqq
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 *     XilUsbDevice_GetDeviceContextBufferVA
 */

void __fastcall UsbDevice_EndpointsConfigureCompletion(__int64 a1, int a2, __int128 *a3)
{
  _QWORD *v3; // rsi
  int v5; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rbp
  _BYTE *v13; // r15
  char v14; // r14
  int v15; // edi
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned int i; // r15d
  __int64 v23; // rax
  __int64 v24; // r8
  char v25; // al
  unsigned int j; // r14d
  __int64 v27; // rax
  __int64 v28; // r8
  unsigned int k; // r15d
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r14
  __int64 v34; // rcx
  unsigned int v35; // r15d
  unsigned int *m; // r14
  __int64 v37; // rdx
  unsigned int n; // edi
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // r14
  int *v42; // r14
  int *v43; // rdi
  int v44; // ecx
  __int64 v45; // rdx
  unsigned int ii; // edi
  __int64 v47; // rax
  _QWORD *v48; // rdx
  char v49; // r9
  _QWORD *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  int MessageGuid; // [rsp+20h] [rbp-98h]
  char v54; // [rsp+40h] [rbp-78h]
  char v55[4]; // [rsp+44h] [rbp-74h] BYREF
  char v56[8]; // [rsp+48h] [rbp-70h]
  __int64 v57; // [rsp+50h] [rbp-68h]
  __int64 v58; // [rsp+58h] [rbp-60h]
  _OWORD v59[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v60; // [rsp+80h] [rbp-38h]

  v3 = *(_QWORD **)(a1 + 48);
  v5 = 0;
  *(_DWORD *)v55 = 0;
  v54 = 0;
  v8 = v3[1];
  *(_QWORD *)v56 = v3[55];
  v9 = *(_QWORD *)(v8 + 88);
  v58 = *(_QWORD *)(v8 + 144);
  memset(v59, 0, sizeof(v59));
  v57 = v9;
  v60 = 0LL;
  LOWORD(v59[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    *(_QWORD *)v56,
    v59);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)v56,
          off_1C0065090);
  v12 = *((_QWORD *)&v59[0] + 1);
  v13 = (_BYTE *)v10;
  if ( a2 == 3 )
  {
    if ( !*(_DWORD *)(*((_QWORD *)&v59[0] + 1) + 24LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqd(
          *(PVOID *)(v3[1] + 72LL),
          4u,
          0xCu,
          0x30u,
          (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
          *((unsigned __int8 *)v3 + 135),
          *v3,
          *(_DWORD *)(*((_QWORD *)&v59[0] + 1) + 40LL));
      }
      goto LABEL_25;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqd(
        *(PVOID *)(v3[1] + 72LL),
        4u,
        0xCu,
        0x31u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *((unsigned __int8 *)v3 + 135),
        *v3,
        *(_DWORD *)(*((_QWORD *)&v59[0] + 1) + 24LL));
    }
LABEL_7:
    v14 = 1;
    v15 = -1073741823;
    goto LABEL_27;
  }
  v16 = *(_BYTE *)(a1 + 60);
  if ( v16 == 1 )
  {
    v17 = *(_QWORD *)(v3[1] + 136LL);
    v18 = *(_QWORD *)(v17 + 88);
    v19 = v17 + 16;
    v20 = *(_QWORD *)(v18 + 8);
    if ( *(_BYTE *)(v19 + 64) && (*((_BYTE *)v3 + 656) && *(_DWORD *)(v20 + 604) == 2 || *(_DWORD *)(v20 + 604) == 1) )
    {
      XilDeviceSlot_SendQuerySlotContextInfoRequest((__int64 *)v19, (__int64)v3, 0LL, v55);
    }
    else
    {
      XilUsbDevice_GetDeviceContextBufferVA((__int64)v3);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqL(*(PVOID *)(v3[1] + 72LL), 4u, v21, 0x32u, MessageGuid);
    }
    *(_DWORD *)(v12 + 76) = *(_DWORD *)(a1 + 64);
    if ( *v13 || v13[1] )
    {
      v15 = -1073741823;
LABEL_26:
      v14 = 0;
LABEL_27:
      for ( i = 0; i < *(_DWORD *)(v12 + 40); ++i )
      {
        v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(*(_QWORD *)(v12 + 48) + 8LL * i),
                off_1C00651A8);
        Endpoint_Disable(v23, 0LL, v24);
      }
      if ( v14 != 1 )
      {
        goto LABEL_48;
      }
      goto LABEL_46;
    }
    v54 = 1;
LABEL_25:
    v15 = 0;
    goto LABEL_26;
  }
  if ( v16 == 11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v3[1] + 72LL),
        4u,
        0xCu,
        0x33u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(unsigned __int8 *)(a1 + 61),
        *v3);
    }
    if ( !*(_DWORD *)(v12 + 24) )
    {
      goto LABEL_25;
    }
    goto LABEL_7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqL(*(PVOID *)(v3[1] + 72LL), 2u, v11, 0x34u, MessageGuid);
  }
  v25 = *(_BYTE *)(a1 + 60);
  switch ( v25 )
  {
    case 8:
    case 35:
      if ( *(_DWORD *)(v12 + 24) )
      {
        *(_DWORD *)(v12 + 72) |= 1u;
      }
      break;
    case 7:
      if ( *(_DWORD *)(v12 + 24) )
      {
        *(_DWORD *)(v12 + 72) |= 2u;
      }
      break;
    case 29:
      if ( *(_DWORD *)(v12 + 24) )
      {
        *(_DWORD *)(v12 + 72) |= 4u;
      }
      *(_DWORD *)(v12 + 76) = *(_DWORD *)(a1 + 64);
      break;
  }
  if ( !*(_DWORD *)(v12 + 40) )
  {
    v15 = -1073741823;
LABEL_46:
    for ( j = 0; j < *(_DWORD *)(v12 + 24); ++j )
    {
      v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*(_QWORD *)(v12 + 32) + 8LL * j),
              off_1C00651A8);
      Endpoint_Disable(v27, 0LL, v28);
    }
LABEL_48:
    if ( v54 == 1 )
    {
      for ( k = 0; k < *(_DWORD *)(v12 + 24); v3[*(unsigned int *)(v33 + 144) + 21] = v33 )
      {
        v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(*(_QWORD *)(v12 + 32) + 8LL * k),
                off_1C00651A8);
        v33 = v30;
        v34 = v3[*(unsigned int *)(v30 + 144) + 21];
        if ( v34 && v34 != v30 )
        {
          LOBYTE(v31) = 1;
          Endpoint_Disable(v34, v31, v32);
          v3[*(unsigned int *)(v33 + 144) + 21] = 0LL;
        }
        ++k;
      }
    }
    if ( v15 >= 0 )
    {
      v35 = 0;
      for ( m = *(unsigned int **)(v12 + 88); v35 < *(_DWORD *)(v12 + 84); m = (unsigned int *)((char *)m + *m) )
      {
        UsbDevice_GetEndpointOffloadInformation((__int64)v3, v12, (__int64)m);
        ++v35;
      }
    }
    if ( *((_DWORD *)v3 + 112) == 259 )
    {
      *((_DWORD *)v3 + 112) = v15;
    }
    if ( v15 < 0 )
    {
      v37 = 2LL;
    }
    else
    {
      v37 = 1LL;
    }
    UsbDevice_QueueConfigureEndpointEvent((__int64)v3, v37);
    return;
  }
  if ( !*(_DWORD *)(v12 + 24) || *v13 == 1 || v13[1] == 1 )
  {
    if ( *((_DWORD *)v3 + 112) == 259 )
    {
      *((_DWORD *)v3 + 112) = -1073741823;
    }
    Controller_HwVerifierBreakIfEnabled(
      v3[1],
      *v3,
      0LL,
      0x80000LL,
      "Configure Endpoints command failed when only disabling endpoints",
      (__int128 *)(a1 + 24),
      a3);
    Controller_ReportFatalErrorEx(v3[1], 2u, 4119, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v13[1] = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqq(*(PVOID *)(v3[1] + 72LL), *((unsigned __int8 *)v3 + 135), v11, 0x35u, MessageGuid);
    }
    for ( n = 0; n < *(_DWORD *)(v12 + 24); ++n )
    {
      v39 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*(_QWORD *)(v12 + 32) + 8LL * n),
              off_1C00651A8);
      Endpoint_Disable(v39, 0LL, v40);
    }
    v41 = *(_QWORD *)((char *)v3 + (*((_BYTE *)v3 + 657) != 0 ? 648LL : 640LL));
    if ( v41 )
    {
      v42 = *(int **)(v41 + 16);
    }
    else
    {
      v42 = 0LL;
    }
    if ( (*(_DWORD *)(v57 + 104) & 4) != 0 )
    {
      memset(v42, 0, 0x840uLL);
      v43 = v42 + 16;
    }
    else
    {
      memset(v42, 0, 0x420uLL);
      v43 = v42 + 8;
    }
    v42[1] |= 1u;
    if ( *((_BYTE *)v3 + 136) )
    {
      v44 = *v43 | 0x4000000;
      *v43 = v44;
      *((_BYTE *)v43 + 7) = *((_BYTE *)v3 + 140);
      if ( *((_DWORD *)v3 + 5) == 2 )
      {
        if ( *((_DWORD *)v3 + 36) > 1u )
        {
          *v43 = v44 | 0x2000000;
        }
        v43[2] ^= (v43[2] ^ (*((_DWORD *)v3 + 37) << 16)) & 0x30000;
      }
    }
    if ( _bittest64((const signed __int64 *)(v3[1] + 336LL), 0x3Du) )
    {
      if ( !*((_BYTE *)v3 + 136) )
      {
        v45 = v3[3];
        if ( v45 )
        {
          if ( *((int *)v3 + 5) < 2
            && *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                             WdfDriverGlobals,
                             v45,
                             off_1C00652C0)
                         + 144) > 1u )
          {
            *v43 |= 0x2000000u;
          }
        }
      }
    }
    for ( ii = 0; ii < *(_DWORD *)(v12 + 40); *v42 |= 1 << *(_DWORD *)(v47 + 144) )
    {
      v47 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*(_QWORD *)(v12 + 48) + 8LL * ii++),
              off_1C00651A8);
    }
    memset(v3 + 57, 0, 0x60uLL);
    v3[63] = v3;
    v3[62] = UsbDevice_EndpointsConfigureCompletion;
    v48 = v3 + 81;
    *((_DWORD *)v3 + 123) = *((_DWORD *)v3 + 123) & 0xFFFF01FF | 0x3000;
    *((_BYTE *)v3 + 495) = *((_BYTE *)v3 + 135);
    v49 = *((_BYTE *)v3 + 657);
    if ( !v49 )
    {
      v48 = v3 + 80;
    }
    v50 = v3 + 80;
    if ( *v48 )
    {
      v51 = *(_QWORD *)(*v48 + 24LL);
    }
    else
    {
      v51 = 0LL;
    }
    v3[60] = v51;
    v3[66] = v42;
    if ( v49 )
    {
      v50 = v3 + 81;
    }
    if ( *v50 )
    {
      v5 = *(_DWORD *)(*v50 + 44LL);
    }
    v52 = v58;
    *((_DWORD *)v3 + 134) = v5;
    *((_DWORD *)v3 + 135) = 1;
    v3[68] = v3;
    Command_SendCommand(v52, (__int64)(v3 + 57));
  }
}
