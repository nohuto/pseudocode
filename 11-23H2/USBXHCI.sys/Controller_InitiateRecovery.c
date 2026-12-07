/*
 * XREFs of Controller_InitiateRecovery
 * Callers:
 *     Controller_TelemetryReportWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_FailAllCommands
 *     CommonBuffer_FlushWorkItems
 *     Controller_DisableController
 *     Controller_InternalReset
 *     Register_ControllerStop
 *     UsbDevice_ControllerGone
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 */

unsigned __int32 __fastcall Controller_InitiateRecovery(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int32 result; // eax
  int v4; // ebx
  PVOID *v7; // r14
  bool i; // zf
  int v9; // eax
  int v10; // eax
  _QWORD *v11; // rcx
  __int64 v12; // rbp
  unsigned int j; // esi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // [rsp+28h] [rbp-80h]
  _BYTE v17[24]; // [rsp+40h] [rbp-68h] BYREF
  int v18; // [rsp+58h] [rbp-50h]

  result = 0;
  memset(v17, 0, sizeof(v17));
  v4 = a3;
  v18 = 0;
  v7 = (PVOID *)(a1 + 9);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = WPP_RECORDER_SF_(*v7, 4u, 4u, 0xEAu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
  if ( (v4 & 2) != 0 )
  {
    result = *((_DWORD *)a1 + 102);
    if ( result > 0xA )
    {
      v4 |= 4u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        result = WPP_RECORDER_SF_dd(
                   *v7,
                   1u,
                   4u,
                   0xEBu,
                   (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                   *((_DWORD *)a1 + 102),
                   10);
      }
    }
  }
  for ( i = v4 == 0; !i; i = v4 == 0 )
  {
    if ( (v4 & 0x18) != 0 )
    {
      v10 = *(_DWORD *)(a2 + 84);
      if ( (v10 & 2) == 0 )
      {
        Command_FailAllCommands(a1[18]);
        KeFlushQueuedDpcs();
        v11 = (_QWORD *)a1[15];
        if ( v11 )
        {
          CommonBuffer_FlushWorkItems(v11);
        }
        v12 = a1[17];
        for ( j = 1; j <= *(_DWORD *)(v12 + 96); ++j )
        {
          v14 = *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(v12) + 8LL * j);
          if ( v14 )
          {
            UsbDevice_ControllerGone(v14);
          }
        }
        KeFlushQueuedDpcs();
        ((void (__fastcall *)(__int64, _QWORD))qword_1C0066800)(UcxDriverGlobals, a1[1]);
        if ( (v4 & 8) != 0 )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 696))(
            WdfDriverGlobals,
            *a1,
            2LL);
        }
        *(_DWORD *)(a2 + 84) |= 2u;
        v10 = *(_DWORD *)(a2 + 84);
      }
      if ( (v10 & 4) == 0 && (v4 & 0x10) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*v7, 4u, 4u, 0xECu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
        }
        v15 = *a1;
        *(_DWORD *)v17 = 28;
        *(__m128i *)&v17[4] = _mm_load_si128((const __m128i *)&_xmm);
        v18 = 2;
        *(_DWORD *)&v17[20] = 1;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01023 + 232))(
          WdfDriverGlobals,
          v15,
          v17);
        *(_DWORD *)(a2 + 84) |= 4u;
      }
      result = -32;
    }
    else if ( (v4 & 4) != 0 )
    {
      v9 = Register_ControllerStop(a1[11]);
      if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v16) = v9;
        WPP_RECORDER_SF_d(*v7, 2u, 4u, 0xEDu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, v16);
      }
      Controller_DisableController((__int64)a1);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 696))(
        WdfDriverGlobals,
        *a1,
        2LL);
      result = -8;
    }
    else if ( (v4 & 1) != 0 )
    {
      Controller_InternalReset((__int64)a1, a2, a3);
      result = -2;
    }
    else if ( (v4 & 2) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))qword_1C00667F0)(UcxDriverGlobals, a1[1]);
      result = -3;
    }
    else if ( (v4 & 0x20) != 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 696))(
        WdfDriverGlobals,
        *a1,
        2LL);
      result = -33;
    }
    else
    {
      if ( (v4 & 0x40) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v16) = v4;
          return WPP_RECORDER_SF_D(*v7, 2u, 4u, 0xEEu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, v16);
        }
        return result;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 696))(
        WdfDriverGlobals,
        *a1,
        1LL);
      result = -65;
    }
    v4 &= result;
  }
  return result;
}
