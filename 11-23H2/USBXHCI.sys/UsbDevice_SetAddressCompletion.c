/*
 * XREFs of UsbDevice_SetAddressCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     memset
 *     UsbDevice_SetDeviceDisabled
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqD
 *     WPP_RECORDER_SF_dqdL
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 *     XilUsbDevice_GetDeviceContextBufferVA
 */

void __fastcall UsbDevice_SetAddressCompletion(__int64 a1, __int64 a2, __int128 *a3, __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  unsigned int v17; // eax
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v19[4]; // [rsp+50h] [rbp-58h] BYREF
  _OWORD v20[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v21; // [rsp+78h] [rbp-30h]

  v4 = *(_QWORD **)(a1 + 48);
  *(_DWORD *)v19 = 0;
  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  if ( (_DWORD)a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v4[1] + 72LL),
        4u,
        0xCu,
        0x17u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *((unsigned __int8 *)v4 + 135),
        *v4);
    }
    if ( (*((_DWORD *)v4 + 123) & 0x200) != 0 )
    {
      UsbDevice_SetDeviceDisabled((__int64)v4, a2, (__int64)a3);
      return;
    }
    v7 = *((_BYTE *)v4 + 432) == 0 ? 0xC0000001 : 0;
    goto LABEL_24;
  }
  if ( *(_BYTE *)(a1 + 60) == 1 )
  {
    if ( (*((_DWORD *)v4 + 123) & 0x200) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dq(
          *(PVOID *)(v4[1] + 72LL),
          4u,
          0xCu,
          0x19u,
          (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
          *(unsigned __int8 *)(a1 + 61),
          *v4);
      }
    }
    else
    {
      LOWORD(v20[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _OWORD *))(WdfFunctions_01023 + 2128))(
        WdfDriverGlobals,
        v4[53],
        v20);
      v8 = *((_QWORD *)&v20[0] + 1);
      v9 = *(_QWORD *)(v4[1] + 136LL);
      v10 = *(_QWORD *)(v9 + 88);
      v11 = v9 + 16;
      v12 = *(_QWORD *)(v10 + 8);
      if ( *(_BYTE *)(v11 + 64) && (*((_BYTE *)v4 + 656) && *(_DWORD *)(v12 + 604) == 2 || *(_DWORD *)(v12 + 604) == 1) )
      {
        XilDeviceSlot_SendQuerySlotContextInfoRequest((__int64 *)v11, (__int64)v4, v19, 0LL);
        v13 = *(unsigned int *)v19;
      }
      else
      {
        v13 = (unsigned __int8)*(_DWORD *)(XilUsbDevice_GetDeviceContextBufferVA((__int64)v4) + 12);
      }
      *(_DWORD *)(v8 + 28) = v13;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqD(*(PVOID *)(v4[1] + 72LL), *(unsigned __int8 *)(a1 + 61), v13, 0x18u, MessageGuid);
      }
    }
    v7 = 0LL;
    goto LABEL_24;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqdL(
      *(PVOID *)(v4[1] + 72LL),
      *((unsigned __int8 *)v4 + 135),
      (*((_DWORD *)v4 + 123) >> 9) & 1,
      a4,
      MessageGuid);
  }
  if ( (*((_DWORD *)v4 + 123) & 0x200) == 0 )
  {
    v7 = 3221225473LL;
LABEL_24:
    v14 = v4[53];
    v4[53] = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
      WdfDriverGlobals,
      v14,
      v7);
    return;
  }
  v15 = v4[1];
  v16 = *(_QWORD *)(v15 + 144);
  if ( *((_BYTE *)v4 + 432) )
  {
    Controller_HwVerifierBreakIfEnabled(
      v15,
      *v4,
      0LL,
      0x40000LL,
      "Set Address Command with BSR=1 failed",
      (__int128 *)(a1 + 24),
      a3);
    Controller_ReportFatalErrorEx(v4[1], 2u, 4117, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    memset(v4 + 57, 0, 0x60uLL);
    v4[63] = v4;
    v4[62] = UsbDevice_DisableCompletionReturnFailure;
    v17 = *((_DWORD *)v4 + 123) & 0xFFFF2BFF;
    v4[66] = 0LL;
    v4[67] = 0LL;
    *((_DWORD *)v4 + 123) = v17 | 0x2800;
    *((_BYTE *)v4 + 495) = *((_BYTE *)v4 + 135);
    v4[68] = 0LL;
    Command_SendCommand(v16, (__int64)(v4 + 57));
  }
}
