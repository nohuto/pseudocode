/*
 * XREFs of UsbDevice_UcxEvtReset
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_SendCommand
 *     Controller_IsControllerAccessible
 *     Endpoint_Disable
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqL
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 *     XilUsbDevice_GetDeviceContextBufferVA
 */

char __fastcall UsbDevice_UcxEvtReset(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // esi
  __int64 v10; // r8
  int v11; // edx
  USHORT v12; // r9
  __int64 v13; // rax
  __int64 v15; // r8
  __int64 *v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // rax
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // ecx
  bool v22; // zf
  char v23; // al
  __int64 (__fastcall *v24)(); // rdx
  int MessageGuid; // [rsp+20h] [rbp-78h]
  unsigned int v26; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v27[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v28; // [rsp+68h] [rbp-30h]

  v26 = 0;
  memset(v27, 0, sizeof(v27));
  v28 = 0LL;
  LOWORD(v27[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v27);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v27[0] + 1) + 16LL),
         off_1C00652C0);
  v4 = v3;
  v5 = *(_QWORD *)(v3 + 8);
  v6 = *(_QWORD *)(v5 + 144);
  if ( !*(_BYTE *)(v3 + 134) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
               WdfDriverGlobals,
               a2,
               0LL);
    }
    v11 = *(unsigned __int8 *)(v3 + 135);
    v12 = 60;
    v13 = *(_QWORD *)v3;
    goto LABEL_9;
  }
  v7 = *(_QWORD *)(v5 + 136) + 16LL;
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 72) + 8LL);
  if ( *(_BYTE *)(v7 + 64) && (*(_BYTE *)(v4 + 656) && *(_DWORD *)(v8 + 604) == 2 || *(_DWORD *)(v8 + 604) == 1) )
  {
    XilDeviceSlot_SendQuerySlotContextInfoRequest((__int64 *)v7, v4, 0LL, &v26);
    v9 = v26;
  }
  else
  {
    v9 = *(_DWORD *)(XilUsbDevice_GetDeviceContextBufferVA(v4) + 12) >> 27;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqL(*(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL), 4u, v10, 0x3Du, MessageGuid);
  }
  if ( v9 < 2 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
               WdfDriverGlobals,
               a2,
               0LL);
    }
    v11 = *(unsigned __int8 *)(v4 + 135);
    v12 = 62;
    v5 = *(_QWORD *)(v4 + 8);
    v13 = *(_QWORD *)v4;
LABEL_9:
    WPP_RECORDER_SF_dq(
      *(PVOID *)(v5 + 72),
      4u,
      0xCu,
      v12,
      (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
      v11,
      v13);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             a2,
             0LL);
  }
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v4 + 8)) )
  {
    v16 = (__int64 *)(v4 + 184);
    v17 = 30LL;
    do
    {
      if ( *v16 )
      {
        Endpoint_Disable(*v16, 0LL, v15);
      }
      ++v16;
      --v17;
    }
    while ( v17 );
    *(_DWORD *)(v4 + 152) = 3;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             a2,
             0LL);
  }
  v18 = *(_QWORD *)(v4 + 8);
  v19 = *(_DWORD *)(v4 + 492);
  *(_QWORD *)(v4 + 424) = a2;
  *(_BYTE *)(v4 + 432) = 1;
  v20 = (*(_QWORD *)(v18 + 336) >> 15) & 1;
  if ( v20 )
  {
    v21 = v19 & 0xFFFF03FF | 0x2800;
  }
  else
  {
    v21 = v19 & 0xFFFF03FF | 0x4400;
  }
  v22 = v20 == 0LL;
  v23 = *(_BYTE *)(v4 + 135);
  v24 = UsbDevice_OnResetDisableCompletion;
  if ( v22 )
  {
    v24 = (__int64 (__fastcall *)())&UsbDevice_DeviceResetCompletion;
  }
  *(_QWORD *)(v4 + 496) = v24;
  *(_QWORD *)(v4 + 504) = v4;
  *(_DWORD *)(v4 + 492) = v21;
  *(_BYTE *)(v4 + 495) = v23;
  *(_QWORD *)(v4 + 528) = 0LL;
  *(_DWORD *)(v4 + 536) = 0;
  *(_DWORD *)(v4 + 540) = 0;
  *(_QWORD *)(v4 + 544) = 0LL;
  return Command_SendCommand(v6, v4 + 456);
}
