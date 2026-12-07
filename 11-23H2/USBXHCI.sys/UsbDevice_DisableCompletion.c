/*
 * XREFs of UsbDevice_DisableCompletion
 * Callers:
 *     UsbDevice_DisableCompletionReturnFailure
 *     UsbDevice_DisableCompletionReturnSuccess
 *     UsbDevice_OnResetDisableCompletion
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     DeviceSlot_GetXilCoreDeviceSlotData
 *     Endpoint_Disable
 *     memset
 *     UsbDevice_SetDeviceDisabled
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqL
 *     XilCoreDeviceSlot_ClearDeviceContext
 *     XilDeviceSlot_SendClearDeviceContextRequest
 */

void __fastcall UsbDevice_DisableCompletion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rdi
  int v5; // r14d
  char v7; // r15
  __int64 v8; // r8
  __int64 v9; // rdx
  char v10; // cl
  __int64 v11; // r13
  __int64 *v12; // rbx
  __int64 v13; // rbp
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *XilCoreDeviceSlotData; // rax
  __int64 v18; // rcx
  unsigned int v19; // eax
  int MessageGuid; // [rsp+20h] [rbp-48h]

  v4 = *(__int64 **)(a1 + 48);
  v5 = a3;
  v7 = 1;
  if ( (_DWORD)a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v4[1] + 72),
        4u,
        0xCu,
        0x38u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *((unsigned __int8 *)v4 + 135),
        *v4);
    }
    UsbDevice_SetDeviceDisabled((__int64)v4, a2, a3);
LABEL_5:
    v7 = 0;
    v8 = 3221225473LL;
    goto LABEL_6;
  }
  v10 = *(_BYTE *)(a1 + 60);
  if ( v10 != 1 && v10 != 11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqL(*(PVOID *)(v4[1] + 72), 2u, a3, 0x3Au, MessageGuid);
    }
    Controller_HwVerifierBreakIfEnabled(
      v4[1],
      *v4,
      0LL,
      0x100000LL,
      "Disable Slot Command failed",
      (__int128 *)(a1 + 24),
      0LL);
    Controller_ReportFatalErrorEx(v4[1], 2u, 4120, 0LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(v4[1] + 72),
      4u,
      0xCu,
      0x39u,
      (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
      *(unsigned __int8 *)(a1 + 61),
      *v4);
  }
  v11 = *(_QWORD *)(v4[1] + 136);
  if ( v5 != 2 )
  {
    LOBYTE(a2) = 1;
    Endpoint_Disable(v4[22], a2, a3);
  }
  v12 = v4 + 23;
  v13 = 30LL;
  do
  {
    if ( *v12 )
    {
      LOBYTE(a2) = 1;
      Endpoint_Disable(*v12, a2, a3);
      *v12 = 0LL;
    }
    ++v12;
    --v13;
  }
  while ( v13 );
  v14 = *((unsigned __int8 *)v4 + 135);
  if ( *(_BYTE *)(v11 + 80) )
  {
    XilDeviceSlot_SendClearDeviceContextRequest((__int64 *)(v11 + 16), (__int64)v4);
    v15 = *(_QWORD *)(v11 + 88);
    if ( *(_BYTE *)(v15 + 80) )
    {
      v16 = *(_QWORD *)(v15 + 24);
    }
    else
    {
      v16 = *(_QWORD *)(v15 + 72);
    }
    *(_QWORD *)(v16 + 8 * v14) = 0LL;
  }
  else
  {
    XilCoreDeviceSlotData = (_QWORD *)DeviceSlot_GetXilCoreDeviceSlotData(*(_QWORD *)(v11 + 88), a2, a3, a4);
    XilCoreDeviceSlot_ClearDeviceContext(XilCoreDeviceSlotData, (__int64)v4, v14);
  }
  *((_WORD *)v4 + 67) = 0;
  v8 = 0LL;
  v4[20] = 0LL;
  if ( v5 == 2 )
  {
    memset(v4 + 57, 0, 0x60uLL);
    v18 = v4[1];
    v4[62] = (__int64)UsbDevice_EnableCompletion;
    v19 = *((_DWORD *)v4 + 123) & 0xFFFF27FF;
    v4[63] = (__int64)v4;
    v4[66] = 0LL;
    *((_DWORD *)v4 + 123) = v19 | 0x2400;
    v4[67] = 0LL;
    v4[68] = 0LL;
    Command_SendCommand(*(_QWORD *)(v18 + 144), (__int64)(v4 + 57));
    return;
  }
LABEL_6:
  if ( v5 == 1 )
  {
    v8 = 3221225473LL;
  }
  if ( v7 )
  {
    v9 = v4[53];
    v4[53] = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
      WdfDriverGlobals,
      v9,
      v8);
  }
}
