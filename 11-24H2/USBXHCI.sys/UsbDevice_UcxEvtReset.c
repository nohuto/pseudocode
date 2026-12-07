/*
 * XREFs of UsbDevice_UcxEvtReset
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_IsControllerAccessible
 *     Endpoint_Disable
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqL
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 */

void __fastcall UsbDevice_UcxEvtReset(__int64 a1, __int64 a2)
{
  __int16 v3; // ax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // esi
  __int64 v12; // r8
  int v13; // edx
  USHORT v14; // r9
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 *v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // r8
  unsigned int v22; // ecx
  char v23; // dl
  void (__fastcall *v24)(__int64, int, __int128 *, __int64); // rax
  int MessageGuid; // [rsp+20h] [rbp-78h]
  unsigned int v26; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v27[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v28; // [rsp+68h] [rbp-30h]

  v26 = 0;
  v28 = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( !WdfClientVersionHigherThanFramework )
  {
    v3 = 40;
LABEL_3:
    LOWORD(v27[0]) = v3;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v3 = -1;
    goto LABEL_3;
  }
  LOWORD(v27[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v27);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v27[0] + 1) + 16LL),
         off_14006F1A8);
  v5 = v4;
  v6 = *(_QWORD *)(v4 + 8);
  v7 = *(_QWORD *)(v6 + 144);
  if ( !*(_BYTE *)(v4 + 142) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(unsigned __int8 *)(v4 + 143);
      v14 = 77;
      v15 = *(_QWORD *)v4;
      goto LABEL_16;
    }
LABEL_17:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      a2,
      0LL);
    return;
  }
  v8 = *(_QWORD *)(v6 + 136) + 16LL;
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8LL);
  if ( *(_BYTE *)(v8 + 64) && (*(_BYTE *)(v5 + 664) && *(_DWORD *)(v9 + 1176) == 2 || *(_DWORD *)(v9 + 1176) == 1) )
  {
    XilDeviceSlot_SendQuerySlotContextInfoRequest((__int64 *)v8, v5, 0LL, &v26);
    v11 = v26;
  }
  else
  {
    v10 = v5 + 624;
    if ( !*(_BYTE *)(v5 + 665) )
    {
      v10 = v5 + 616;
    }
    v11 = *(_DWORD *)(XilCoreUsbDevice_GetDeviceContextBufferVA(v10) + 12) >> 27;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqL(*(PVOID *)(*(_QWORD *)(v5 + 8) + 72LL), 4u, v12, 0x4Eu, MessageGuid);
  }
  if ( v11 < 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(unsigned __int8 *)(v5 + 143);
      v14 = 79;
      v6 = *(_QWORD *)(v5 + 8);
      v15 = *(_QWORD *)v5;
LABEL_16:
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v6 + 72),
        4u,
        0xCu,
        v14,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v13,
        v15);
      goto LABEL_17;
    }
    goto LABEL_17;
  }
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v5 + 8)) )
  {
    v17 = (__int64 *)(v5 + 192);
    v18 = 30LL;
    do
    {
      if ( *v17 )
      {
        Endpoint_Disable(*v17, 0LL, v16);
      }
      ++v17;
      --v18;
    }
    while ( v18 );
    *(_DWORD *)(v5 + 160) = 3;
    goto LABEL_17;
  }
  v19 = *(_QWORD *)(v5 + 8);
  v20 = *(_DWORD *)(v5 + 500);
  *(_QWORD *)(v5 + 432) = a2;
  *(_BYTE *)(v5 + 440) = 1;
  v21 = (*(_QWORD *)(v19 + 736) >> 15) & 1LL;
  if ( ((*(_QWORD *)(v19 + 736) >> 15) & 1) != 0 )
  {
    v22 = v20 & 0xFFFF03FF | 0x2800;
  }
  else
  {
    v22 = v20 & 0xFFFF03FF | 0x4400;
  }
  v23 = *(_BYTE *)(v5 + 143);
  v24 = (void (__fastcall *)(__int64, int, __int128 *, __int64))UsbDevice_OnResetDisableCompletion;
  if ( !v21 )
  {
    v24 = UsbDevice_DeviceResetCompletion;
  }
  *(_QWORD *)(v5 + 504) = v24;
  *(_QWORD *)(v5 + 512) = v5;
  *(_DWORD *)(v5 + 500) = v22;
  *(_BYTE *)(v5 + 503) = v23;
  *(_QWORD *)(v5 + 536) = 0LL;
  *(_DWORD *)(v5 + 544) = 0;
  *(_DWORD *)(v5 + 548) = 0;
  *(_QWORD *)(v5 + 552) = 0LL;
  Command_SendCommand(v7, v5 + 464);
}
