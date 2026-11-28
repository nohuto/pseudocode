/*
 * XREFs of Wmi_Create @ 0x1C0021FC4
 * Callers:
 *     _UcxControllerCreate @ 0x1C001C1C0 (_UcxControllerCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall Wmi_Create(__int64 a1)
{
  int v2; // edx
  int v3; // ebx
  _QWORD v5[8]; // [rsp+30h] [rbp-78h] BYREF
  int v6; // [rsp+70h] [rbp-38h] BYREF
  GUID v7; // [rsp+74h] [rbp-34h]
  __int128 v8; // [rsp+84h] [rbp-24h]
  int v9; // [rsp+94h] [rbp-14h]

  v9 = 0;
  v8 = 0LL;
  v6 = 40;
  v7 = GUID_USB_WMI_NODE_INFO;
  memset(v5, 0, sizeof(v5));
  v5[2] = &v6;
  LODWORD(v5[0]) = 64;
  v5[4] = &Wmi_WdfEvtWmiInstanceQueryInstance;
  BYTE1(v5[3]) = 1;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, _QWORD))(WdfFunctions_01015 + 2984))(
         WdfDriverGlobals,
         a1,
         v5,
         0LL,
         0LL);
  if ( v3 >= 0 )
  {
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      11,
      10,
      (__int64)&WPP_f7a38b5502ba3959cd95ad6a7ad87043_Traceguids,
      v3);
  }
  return (unsigned int)v3;
}
