/*
 * XREFs of HUBHTX_GetPortStatusForBootDevice
 * Callers:
 *     HUBMISC_IsBootDeviceReady
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBMISC_ControlTransfer
 *     HUBMISC_WaitForSignal
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBHTX_GetPortStatusForBootDevice(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // rsi
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rax
  char v8; // al
  int v9; // eax
  unsigned int v10; // ebx
  USHORT v11; // r9
  const void *v12; // rax
  char v14[8]; // [rsp+28h] [rbp-70h]
  __int64 v15; // [rsp+50h] [rbp-48h] BYREF
  int v16; // [rsp+58h] [rbp-40h]
  __int64 v17; // [rsp+5Ch] [rbp-3Ch]
  int v18; // [rsp+64h] [rbp-34h]
  _KEVENT Event; // [rsp+68h] [rbp-30h] BYREF

  v15 = 24LL;
  *a2 = 0;
  v2 = (_QWORD *)(a1 + 2248);
  v17 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v5 = *(_QWORD *)(a1 + 2248);
  v18 = 0;
  v16 = 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1992))(
         WdfDriverGlobals,
         v5,
         &v15);
  if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           WdfDriverGlobals->Driver,
           off_1C006A1E8);
    WPP_RECORDER_SF_d(*(PVOID *)(v7 + 64), 2u, 2u, 0x3Bu, &WPP_e2814ce68acd3358790befd2e896c442_Traceguids, v6);
  }
  v8 = *(_BYTE *)(a1 + 2400) & 0x1C;
  *(_BYTE *)(a1 + 2401) = 0;
  *(_WORD *)(a1 + 2402) = 0;
  *(_BYTE *)(a1 + 2400) = v8 | 0xA3;
  *(_WORD *)(a1 + 2404) = *(_WORD *)(*(_QWORD *)(a1 + 8) + 200LL);
  *(_WORD *)(a1 + 2406) = 4;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v9 = HUBMISC_ControlTransfer(
         *(_QWORD *)a1,
         *(_QWORD *)(*(_QWORD *)a1 + 248LL),
         (__int64)&Event,
         v2,
         (__int64)HUBHTX_BootDevicePortStatusControlTransferComplete,
         (__int64)a2,
         4,
         0,
         1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = (const void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                          WdfDriverGlobals,
                          a1);
    HUBMISC_WaitForSignal(&Event, "Get Port Status For Boot Device", v12);
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, *v2);
    v10 = v9;
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 116;
      goto LABEL_10;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = 115;
LABEL_10:
    *(_DWORD *)v14 = v9;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      v11,
      &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
      *(_QWORD *)v14);
  }
  return v10;
}
