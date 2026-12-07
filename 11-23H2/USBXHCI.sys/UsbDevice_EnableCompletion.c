/*
 * XREFs of UsbDevice_EnableCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Controller_ReportFatalErrorEx
 *     Endpoint_Disable
 *     Endpoint_SetLogIdentifier
 *     Feature_3419043130__private_IsEnabledDeviceUsage
 *     memset
 *     UsbDevice_SetAddress
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_q
 *     XilDeviceSlot_SetDeviceContext
 */

void __fastcall UsbDevice_EnableCompletion(__int64 a1, __int64 a2, __int128 *a3)
{
  _QWORD *v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // r13
  __int64 v8; // r15
  char v9; // si
  __int64 v10; // rdi
  unsigned int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rbp
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  char v21[8]; // [rsp+28h] [rbp-80h]
  char v22[8]; // [rsp+30h] [rbp-78h]
  _OWORD v23[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v24; // [rsp+60h] [rbp-48h]

  v3 = *(_QWORD **)(a1 + 48);
  v6 = v3[1];
  v7 = *(_QWORD *)(v6 + 88);
  v8 = *(_QWORD *)(v6 + 136);
  if ( (_DWORD)a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v6 + 72),
        4u,
        0xCu,
        0xFu,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *v3);
    }
    v9 = 1;
    LODWORD(v10) = *((_BYTE *)v3 + 432) == 0 ? 0xC0000001 : 0;
    goto LABEL_36;
  }
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_L(
        *(PVOID *)(v6 + 72),
        3u,
        0xCu,
        0x14u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(unsigned __int8 *)(a1 + 60));
    }
    if ( *(_BYTE *)(a1 + 60) == 9 )
    {
      v19 = v3[53];
      v24 = 0LL;
      memset(v23, 0, sizeof(v23));
      LOWORD(v23[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
        WdfDriverGlobals,
        v19,
        v23);
      *(_DWORD *)(*((_QWORD *)&v23[0] + 1) + 32LL) |= 2u;
    }
    if ( *((_BYTE *)v3 + 432) )
    {
      Controller_ReportFatalError(v3[1], 2u, 4118, 0LL, 0LL, 0LL, 0LL);
      v9 = 0;
    }
    else
    {
      v9 = 1;
    }
    LODWORD(v10) = -1073741823;
    goto LABEL_36;
  }
  if ( (unsigned int)Feature_3419043130__private_IsEnabledDeviceUsage() )
  {
    v11 = *(unsigned __int8 *)(a1 + 61);
    if ( !(_BYTE)v11 || v11 > *(_DWORD *)(v8 + 96) )
    {
      v10 = -1073741811LL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          *(PVOID *)(v3[1] + 72LL),
          2u,
          0xCu,
          0x10u,
          (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
          *(unsigned __int8 *)(a1 + 61),
          *(_DWORD *)(v8 + 96));
      }
      Controller_HwVerifierBreakIfEnabled(
        v3[1],
        *v3,
        0LL,
        0x20000LL,
        "Enable Slot command returned a SlotId value that is invalid (out of range)",
        (__int128 *)(a1 + 24),
        a3);
LABEL_12:
      Controller_ReportFatalErrorEx(v3[1], 2u, 4116, 0LL, v10, 0LL, 0LL, 0LL);
      v9 = 1;
LABEL_36:
      LOBYTE(a2) = 1;
      Endpoint_Disable(v3[22], a2, (__int64)a3);
      if ( v9 )
      {
        v20 = v3[53];
        v3[53] = 0LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
          WdfDriverGlobals,
          v20,
          (unsigned int)v10);
      }
      return;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(v3[1] + 72LL),
      4u,
      0xCu,
      0x11u,
      (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
      *(unsigned __int8 *)(a1 + 61),
      *v3);
  }
  *((_BYTE *)v3 + 134) = 1;
  *((_BYTE *)v3 + 135) = *(_BYTE *)(a1 + 61);
  Endpoint_SetLogIdentifier(v3[22]);
  v12 = XilDeviceSlot_SetDeviceContext(v8, (__int64)v3, *((unsigned __int8 *)v3 + 135));
  v10 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v22 = v12;
      *(_DWORD *)v21 = *((unsigned __int8 *)v3 + 135);
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v3[1] + 72LL),
        2u,
        0xCu,
        0x12u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(_QWORD *)v21,
        *(_QWORD *)v22);
    }
    Controller_HwVerifierBreakIfEnabled(
      v3[1],
      *v3,
      0LL,
      0x20000LL,
      "Enable Slot command returned a SlotId value that is already in use",
      (__int128 *)(a1 + 24),
      a3);
    goto LABEL_12;
  }
  v13 = *(_QWORD *)(v7 + 48);
  if ( v13 )
  {
    v14 = v13 + 4LL * *((unsigned __int8 *)v3 + 135);
  }
  else
  {
    v14 = 0LL;
  }
  v3[20] = v14;
  v15 = UsbDevice_SetAddress((__int64)v3, 1);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v22 = v15;
      *(_DWORD *)v21 = *((unsigned __int8 *)v3 + 135);
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v3[1] + 72LL),
        2u,
        0xCu,
        0x13u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(_QWORD *)v21,
        *(_QWORD *)v22);
    }
    v17 = *(_QWORD *)(v3[1] + 144LL);
    memset(v3 + 57, 0, 0x60uLL);
    if ( *((_BYTE *)v3 + 432) )
    {
      Controller_ReportFatalErrorEx(v3[1], 2u, 4117, 0LL, v16, 0LL, 0LL, 0LL);
    }
    else
    {
      v3[63] = v3;
      v3[62] = UsbDevice_DisableCompletionReturnFailure;
      v18 = *((_DWORD *)v3 + 123) & 0xFFFF2BFF;
      v3[66] = 0LL;
      v3[67] = 0LL;
      *((_DWORD *)v3 + 123) = v18 | 0x2800;
      *((_BYTE *)v3 + 495) = *((_BYTE *)v3 + 135);
      v3[68] = 0LL;
      Command_SendCommand(v17, (__int64)(v3 + 57));
    }
  }
}
