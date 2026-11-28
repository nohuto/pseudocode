/*
 * XREFs of RootHub_Pdo_QueryInterfaceAdd @ 0x1C0015BC8
 * Callers:
 *     RootHub_StaticPdoSetup @ 0x1C00164B4 (RootHub_StaticPdoSetup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall RootHub_Pdo_QueryInterfaceAdd(__int64 a1)
{
  int v2; // eax
  int v3; // edx
  unsigned int v4; // ebx
  int v5; // r9d
  __int128 v7; // [rsp+30h] [rbp-D0h] BYREF
  GUID *v8; // [rsp+40h] [rbp-C0h]
  __int64 v9; // [rsp+48h] [rbp-B8h]
  __int128 v10; // [rsp+50h] [rbp-B0h]
  int v11; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+64h] [rbp-9Ch]
  int v13; // [rsp+6Ch] [rbp-94h]
  void (__fastcall *v14)(struct _IO_CSQ *, PIRP); // [rsp+70h] [rbp-90h]
  void (__fastcall *v15)(struct _IO_CSQ *, PIRP); // [rsp+78h] [rbp-88h]
  __int64 (__fastcall *v16)(__int64, __int64 *); // [rsp+80h] [rbp-80h]
  _DWORD v17[64]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v18[36]; // [rsp+190h] [rbp+90h] BYREF

  v12 = 0LL;
  v13 = 0;
  memset(&v18[1], 0, 0x84uLL);
  v18[0] = 66388104;
  *((_QWORD *)&v7 + 1) = v18;
  *((_QWORD *)&v10 + 1) = 1LL;
  v9 = 0LL;
  v8 = &GUID_HUB_PARENT_INTERFACE;
  *(_QWORD *)&v7 = 48LL;
  *(_QWORD *)&v10 = RootHub_EvtHubParentQueryInterfaceRequest;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         &v7);
  v4 = v2;
  if ( v2 >= 0 )
  {
    memset(&v17[1], 0, 0xFCuLL);
    v17[0] = 131072256;
    *((_QWORD *)&v7 + 1) = v17;
    *(_QWORD *)&v7 = 48LL;
    v9 = 0LL;
    v8 = &GUID_HUB_CONTROLLERSTACK_INTERFACE;
    *((_QWORD *)&v10 + 1) = 1LL;
    *(_QWORD *)&v10 = RootHub_EvtHubControllerStackQueryInterfaceRequest;
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
           WdfDriverGlobals,
           a1,
           &v7);
    v4 = v2;
    if ( v2 >= 0 )
    {
      *((_QWORD *)&v10 + 1) = 1LL;
      v9 = 0LL;
      v8 = &USB_BUS_INTERFACE_USBDI_GUID;
      *(_QWORD *)&v10 = RootHub_Evt20USBDIQueryInterfaceRequest;
      v7 = 0x30u;
      v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
             WdfDriverGlobals,
             a1,
             &v7);
      v4 = v2;
      if ( v2 >= 0 )
      {
        *((_QWORD *)&v10 + 1) = 1LL;
        v9 = 0LL;
        v8 = &GUID_USBD_INTERFACE;
        *(_QWORD *)&v10 = RootHub_EvtUSBDInterfaceRequest;
        v7 = 0x30u;
        v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
               WdfDriverGlobals,
               a1,
               &v7);
        v4 = v2;
        if ( v2 >= 0 )
        {
          v12 = 0LL;
          v13 = 0;
          v9 = 0LL;
          v10 = 0uLL;
          v14 = guard_check_icall_nop;
          v15 = guard_check_icall_nop;
          v16 = RootHub_Pdo_GetLocationString;
          *((_QWORD *)&v7 + 1) = &v11;
          v8 = &GUID_PNP_LOCATION_INTERFACE;
          v11 = 65576;
          *(_QWORD *)&v7 = 48LL;
          v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
                 WdfDriverGlobals,
                 a1,
                 &v7);
          v4 = v2;
          if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v5 = 80;
            goto LABEL_16;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v5 = 79;
          goto LABEL_16;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = 78;
        goto LABEL_16;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 77;
      goto LABEL_16;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 76;
LABEL_16:
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      4,
      v5,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      v2);
  }
  return v4;
}
