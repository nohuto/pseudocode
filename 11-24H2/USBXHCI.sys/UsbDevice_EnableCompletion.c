/*
 * XREFs of UsbDevice_EnableCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Controller_ReportFatalErrorEx
 *     Endpoint_Disable
 *     Endpoint_SetLogIdentifier
 *     memset
 *     UsbDevice_SetAddress
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_q
 *     XilDeviceSlot_SetDeviceContext
 */

void __fastcall UsbDevice_EnableCompletion(__int64 a1, __int64 a2, __int128 *a3)
{
  _QWORD *v3; // rbx
  __int64 v6; // r10
  __int64 v7; // r15
  __int64 v8; // rdi
  char v9; // si
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdi
  __int64 v16; // rbp
  unsigned int v17; // eax
  __int16 v18; // ax
  __int64 v19; // rdx
  char v20[8]; // [rsp+28h] [rbp-80h]
  char v21[8]; // [rsp+30h] [rbp-78h]
  _OWORD v22[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v23; // [rsp+60h] [rbp-48h]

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
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *v3);
    }
    v9 = 1;
    LODWORD(v10) = *((_BYTE *)v3 + 440) == 0 ? 0xC0000001 : 0;
    goto LABEL_35;
  }
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(v6 + 72),
        3u,
        0xCu,
        0x14u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(unsigned __int8 *)(a1 + 60));
    }
    if ( *(_BYTE *)(a1 + 60) != 9 )
    {
      goto LABEL_31;
    }
    memset(v22, 0, sizeof(v22));
    v23 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount > 0x33 )
      {
        LOWORD(v22[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_30:
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _OWORD *))(WdfFunctions_01033 + 2128))(
          WdfDriverGlobals,
          v3[54],
          v22);
        *(_DWORD *)(*((_QWORD *)&v22[0] + 1) + 32LL) |= 2u;
LABEL_31:
        if ( *((_BYTE *)v3 + 440) )
        {
          Controller_ReportFatalError(v3[1], 2u, 4118, 0LL, 0LL, 0LL, 0LL);
          v9 = 0;
        }
        else
        {
          v9 = 1;
        }
        LODWORD(v10) = -1073741823;
LABEL_35:
        LOBYTE(a2) = 1;
        Endpoint_Disable(v3[23], a2, (__int64)a3);
        if ( v9 )
        {
          v19 = v3[54];
          v3[54] = 0LL;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
            WdfDriverGlobals,
            v19,
            (unsigned int)v10);
        }
        return;
      }
      v18 = -1;
    }
    else
    {
      v18 = 40;
    }
    LOWORD(v22[0]) = v18;
    goto LABEL_30;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(v6 + 72),
      4u,
      0xCu,
      0x11u,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(a1 + 61),
      *v3);
  }
  *((_BYTE *)v3 + 142) = 1;
  *((_BYTE *)v3 + 143) = *(_BYTE *)(a1 + 61);
  Endpoint_SetLogIdentifier(v3[23]);
  v11 = XilDeviceSlot_SetDeviceContext(v8, (__int64)v3, *((unsigned __int8 *)v3 + 143));
  v10 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v21 = v11;
      *(_DWORD *)v20 = *((unsigned __int8 *)v3 + 143);
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v3[1] + 72LL),
        2u,
        0xCu,
        0x12u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(_QWORD *)v20,
        *(_QWORD *)v21);
    }
    Controller_HwVerifierBreakIfEnabled(
      v3[1],
      *v3,
      0LL,
      0x20000LL,
      "Enable Slot command returned a SlotId value that is already in use",
      (__int128 *)(a1 + 24),
      a3);
    Controller_ReportFatalErrorEx(v3[1], 2u, 4116, 0LL, v10, 0LL, 0LL, 0LL);
    v9 = 1;
    goto LABEL_35;
  }
  v12 = *(_QWORD *)(v7 + 48);
  if ( v12 )
  {
    v13 = v12 + 4LL * *((unsigned __int8 *)v3 + 143);
  }
  else
  {
    v13 = 0LL;
  }
  v3[21] = v13;
  v14 = UsbDevice_SetAddress((__int64)v3, 1u);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v21 = v14;
      *(_DWORD *)v20 = *((unsigned __int8 *)v3 + 143);
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v3[1] + 72LL),
        2u,
        0xCu,
        0x13u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(_QWORD *)v20,
        *(_QWORD *)v21);
    }
    v16 = *(_QWORD *)(v3[1] + 144LL);
    memset(v3 + 58, 0, 0x60uLL);
    if ( *((_BYTE *)v3 + 440) )
    {
      Controller_ReportFatalErrorEx(v3[1], 2u, 4117, 0LL, v15, 0LL, 0LL, 0LL);
    }
    else
    {
      v3[64] = v3;
      v3[63] = UsbDevice_DisableCompletionReturnFailure;
      v17 = *((_DWORD *)v3 + 125) & 0xFFFF2BFF;
      v3[67] = 0LL;
      v3[68] = 0LL;
      *((_DWORD *)v3 + 125) = v17 | 0x2800;
      *((_BYTE *)v3 + 503) = *((_BYTE *)v3 + 143);
      v3[69] = 0LL;
      Command_SendCommand(v16, (__int64)(v3 + 58));
    }
  }
}
