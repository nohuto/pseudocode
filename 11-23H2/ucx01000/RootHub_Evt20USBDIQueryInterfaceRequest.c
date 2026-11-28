/*
 * XREFs of RootHub_Evt20USBDIQueryInterfaceRequest @ 0x1C0014E30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0017380 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C00174A8 (WPP_RECORDER_SF_ddd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Evt20USBDIQueryInterfaceRequest(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // si
  unsigned __int16 v7; // ax
  int v8; // edx
  unsigned int v9; // ebx
  int v10; // r9d
  int v12; // [rsp+20h] [rbp-38h]
  char v13; // [rsp+28h] [rbp-30h]
  char v14; // [rsp+30h] [rbp-28h]

  v5 = 0;
  v6 = 0;
  if ( !a4 )
    a4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_1C002A8E8)
                               + 8)
                   + 8LL);
  v7 = *a3;
  v8 = a3[1];
  if ( *a3 >= 0x40u )
  {
    *((_QWORD *)a3 + 1) = a4;
    *((_QWORD *)a3 + 2) = guard_check_icall_nop;
    v5 = 64;
    *((_QWORD *)a3 + 3) = guard_check_icall_nop;
    *((_QWORD *)a3 + 4) = Usbd_BusGetUSBDIVersion;
    *((_QWORD *)a3 + 5) = Usbd_BusQueryBusTime;
    *((_QWORD *)a3 + 6) = Usbd_BusSubmitIsoOutUrb;
    *((_QWORD *)a3 + 7) = Usbd_BusQueryBusInformation;
    v6 = 0;
    if ( (_WORD)v8 )
    {
      if ( v7 < 0x48u )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_12:
          v9 = -2147483643;
          goto LABEL_26;
        }
        v14 = v7;
        v10 = 90;
        v13 = 72;
        v8 = 2;
LABEL_11:
        WPP_RECORDER_SF_dd(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          9,
          v10,
          (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
          v13,
          v14);
        goto LABEL_12;
      }
      v5 = 72;
      *((_QWORD *)a3 + 8) = Usbd_IsDeviceAtleastHighSpeed;
      v6 = 1;
    }
    if ( (unsigned __int16)v8 >= 2u )
    {
      if ( v7 < 0x50u )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_12;
        v14 = v7;
        v10 = 91;
        v13 = 80;
        goto LABEL_18;
      }
      v5 = 80;
      *((_QWORD *)a3 + 9) = Usbd_BusEnumLogEntry;
      v6 = 2;
    }
    if ( (unsigned __int16)v8 >= 3u )
    {
      v8 = 96;
      if ( v7 < 0x60u )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_12;
        v14 = v7;
        v10 = 92;
        v13 = 96;
LABEL_18:
        LOBYTE(v8) = 2;
        goto LABEL_11;
      }
      v5 = 96;
      *((_QWORD *)a3 + 10) = Usbd_BusQueryBusTimeEx;
      v6 = 3;
      *((_QWORD *)a3 + 11) = Usbd_QueryControllerType;
    }
    v9 = 0;
    goto LABEL_26;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_dd(
      WPP_GLOBAL_Control->DeviceExtension,
      2,
      9,
      89,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      64,
      v7);
  v9 = -1073741789;
LABEL_26:
  *a3 = v5;
  a3[1] = v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd(WPP_GLOBAL_Control->DeviceExtension, v6, v5, 93, v12, v5, v6, v9);
  return v9;
}
