/*
 * XREFs of UsbDevice_SetAddressCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     memset
 *     UsbDevice_SetDeviceDisabled
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqD
 *     WPP_RECORDER_SF_dqdL
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 */

void __fastcall UsbDevice_SetAddressCompletion(__int64 a1, __int64 a2, __int128 *a3, __int64 a4)
{
  __int64 v4; // rdi
  __int16 v7; // ax
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  unsigned int v19; // eax
  int MessageGuid; // [rsp+20h] [rbp-88h]
  unsigned int v21; // [rsp+50h] [rbp-58h] BYREF
  _OWORD v22[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v23; // [rsp+78h] [rbp-30h]

  v4 = *(_QWORD *)(a1 + 48);
  v21 = 0;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  if ( (_DWORD)a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        4u,
        0xCu,
        0x18u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(unsigned __int8 *)(v4 + 143),
        *(_QWORD *)v4);
    }
    if ( (*(_DWORD *)(v4 + 500) & 0x200) == 0 )
    {
      v15 = *(_BYTE *)(v4 + 440) == 0 ? 0xC0000001 : 0;
      goto LABEL_14;
    }
    UsbDevice_SetDeviceDisabled(v4, a2);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 60) == 1 )
    {
      if ( (*(_DWORD *)(v4 + 500) & 0x200) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dq(
            *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
            4u,
            0xCu,
            0x1Au,
            (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
            *(unsigned __int8 *)(a1 + 61),
            *(_QWORD *)v4);
        }
        goto LABEL_13;
      }
      if ( WdfClientVersionHigherThanFramework )
      {
        if ( (unsigned int)WdfStructureCount > 0x33 )
        {
          LOWORD(v22[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_7:
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _OWORD *))(WdfFunctions_01033 + 2128))(
            WdfDriverGlobals,
            *(_QWORD *)(v4 + 432),
            v22);
          v8 = *((_QWORD *)&v22[0] + 1);
          v9 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 136LL);
          v10 = *(_QWORD *)(v9 + 88);
          v11 = v9 + 16;
          v12 = *(_QWORD *)(v10 + 8);
          if ( *(_BYTE *)(v11 + 64)
            && (*(_BYTE *)(v4 + 664) && *(_DWORD *)(v12 + 1176) == 2 || *(_DWORD *)(v12 + 1176) == 1) )
          {
            XilDeviceSlot_SendQuerySlotContextInfoRequest((__int64 *)v11, v4, &v21, 0LL);
            v14 = v21;
          }
          else
          {
            v13 = v4 + 624;
            if ( !*(_BYTE *)(v4 + 665) )
            {
              v13 = v4 + 616;
            }
            v14 = (unsigned __int8)*(_DWORD *)(XilCoreUsbDevice_GetDeviceContextBufferVA(v13) + 12);
          }
          *(_DWORD *)(v8 + 28) = v14;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqD(
              *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
              *(unsigned __int8 *)(a1 + 61),
              v14,
              0x19u,
              MessageGuid);
          }
LABEL_13:
          v15 = 0LL;
LABEL_14:
          v16 = *(_QWORD *)(v4 + 432);
          *(_QWORD *)(v4 + 432) = 0LL;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
            WdfDriverGlobals,
            v16,
            v15);
          return;
        }
        v7 = -1;
      }
      else
      {
        v7 = 40;
      }
      LOWORD(v22[0]) = v7;
      goto LABEL_7;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqdL(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        *(unsigned __int8 *)(v4 + 143),
        (*(_DWORD *)(v4 + 500) >> 9) & 1,
        a4,
        MessageGuid);
    }
    if ( (*(_DWORD *)(v4 + 500) & 0x200) == 0 )
    {
      v15 = 3221225473LL;
      goto LABEL_14;
    }
    v17 = *(_QWORD *)(v4 + 8);
    v18 = *(_QWORD *)(v17 + 144);
    if ( *(_BYTE *)(v4 + 440) )
    {
      Controller_HwVerifierBreakIfEnabled(
        v17,
        *(_QWORD *)v4,
        0LL,
        0x40000LL,
        "Set Address Command with BSR=1 failed",
        (__int128 *)(a1 + 24),
        a3);
      Controller_ReportFatalError(*(_QWORD *)(v4 + 8), 2u, 4117, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      memset((void *)(v4 + 464), 0, 0x60uLL);
      *(_QWORD *)(v4 + 512) = v4;
      *(_QWORD *)(v4 + 504) = UsbDevice_DisableCompletionReturnFailure;
      v19 = *(_DWORD *)(v4 + 500) & 0xFFFF2BFF;
      *(_QWORD *)(v4 + 536) = 0LL;
      *(_QWORD *)(v4 + 544) = 0LL;
      *(_DWORD *)(v4 + 500) = v19 | 0x2800;
      *(_BYTE *)(v4 + 503) = *(_BYTE *)(v4 + 143);
      *(_QWORD *)(v4 + 552) = 0LL;
      Command_SendCommand(v18, v4 + 464);
    }
  }
}
