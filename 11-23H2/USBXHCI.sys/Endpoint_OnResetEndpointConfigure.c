/*
 * XREFs of Endpoint_OnResetEndpointConfigure
 * Callers:
 *     ESM_ReconfiguringEndpointOnReset
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_SendCommand
 *     Endpoint_GetDequeuePointer
 *     Endpoint_InitializeTransferRing
 *     Endpoint_SetUpConfigureEndpointCommand
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dd
 *     XilEndpoint_AcquireBuffer
 *     XilUsbDevice_GetDeviceContextBufferVA
 */

void __fastcall Endpoint_OnResetEndpointConfigure(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 DeviceContextBufferVA; // rax
  int v8; // r8d
  _OWORD *v9; // rbx
  unsigned int v10; // edx
  __int64 v11; // rax
  int v12; // r8d
  unsigned int *v13; // rax
  __int64 v14; // rsi
  unsigned __int64 DequeuePointer; // rax
  int v16; // [rsp+28h] [rbp-30h]
  int v17; // [rsp+28h] [rbp-30h]
  int v18; // [rsp+28h] [rbp-30h]
  int v19; // [rsp+30h] [rbp-28h]
  int v20; // [rsp+30h] [rbp-28h]
  int v21; // [rsp+30h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1[35];
  v3 = *(_QWORD *)(*a1 + 144LL);
  v4 = *(_QWORD *)(*a1 + 88LL);
  v22 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         v2,
         off_1C0065090);
  v6 = a1[2];
  if ( (*(_DWORD *)(v4 + 104) & 4) != 0 )
  {
    if ( *(_BYTE *)(v6 + 658) )
    {
      DeviceContextBufferVA = XilUsbDevice_GetDeviceContextBufferVA(v6);
      v9 = (_OWORD *)(DeviceContextBufferVA + (((unsigned int)(v8 - 1) + 1LL) << 6));
    }
    else
    {
      v9 = 0LL;
    }
    v10 = 2112;
  }
  else
  {
    if ( *(_BYTE *)(v6 + 658) )
    {
      v11 = XilUsbDevice_GetDeviceContextBufferVA(v6);
      v9 = (_OWORD *)(v11 + 32 * ((unsigned int)(v12 - 1) + 1LL));
    }
    else
    {
      v9 = 0LL;
    }
    v10 = 1056;
  }
  v13 = XilEndpoint_AcquireBuffer(a1, v10, (void **)a1, 0x32747045u);
  *(_QWORD *)(v5 + 8) = v13;
  if ( v13 )
  {
    if ( *((_BYTE *)a1 + 37) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = *((_DWORD *)a1 + 36);
        v17 = *(unsigned __int8 *)(a1[2] + 135LL);
        WPP_RECORDER_SF_dd(
          (PVOID)a1[10],
          4u,
          0xDu,
          0x31u,
          (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
          v17,
          v20);
      }
      v14 = v5 + 16;
      Endpoint_SetUpConfigureEndpointCommand(
        (__int64)a1,
        1,
        (__int64)Endpoint_OnResetEndpointConfigureCompletion_EpDropped,
        v5,
        *(_QWORD *)(v5 + 8),
        v9,
        0LL,
        (void *)(v5 + 16));
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = *((_DWORD *)a1 + 36);
        v18 = *(unsigned __int8 *)(a1[2] + 135LL);
        WPP_RECORDER_SF_dd(
          (PVOID)a1[10],
          4u,
          0xDu,
          0x32u,
          (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
          v18,
          v21);
      }
      v14 = v5 + 16;
      Endpoint_SetUpConfigureEndpointCommand(
        (__int64)a1,
        2,
        (__int64)Endpoint_OnResetEndpointConfigureCompletion,
        v5,
        *(_QWORD *)(v5 + 8),
        v9,
        &v22,
        (void *)(v5 + 16));
      Endpoint_InitializeTransferRing(a1, 0);
      DequeuePointer = Endpoint_GetDequeuePointer((__int64)a1, 0);
      *(_QWORD *)(v22 + 8) = DequeuePointer;
    }
    Command_SendCommand(v3, v14);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = *((_DWORD *)a1 + 36);
      v16 = *(unsigned __int8 *)(a1[2] + 135LL);
      WPP_RECORDER_SF_dd(
        (PVOID)a1[10],
        2u,
        0xDu,
        0x30u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v16,
        v19);
    }
    *((_DWORD *)a1 + 72) = -1073741670;
    ESM_AddEvent(a1 + 37, 102);
  }
}
