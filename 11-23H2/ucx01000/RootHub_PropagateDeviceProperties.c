/*
 * XREFs of RootHub_PropagateDeviceProperties @ 0x1C0016088
 * Callers:
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C0015730 (RootHub_Pdo_EvtPrepareHardware.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_PropagateDeviceProperties(__int64 a1, __int64 a2)
{
  unsigned __int8 v4; // bl
  int v5; // eax
  int v6; // edx
  __int64 v7; // rcx
  __int64 result; // rax
  int v9; // edx
  int v10; // r9d
  __int64 *v11; // rdx
  char v12; // [rsp+28h] [rbp-58h]
  char v13; // [rsp+30h] [rbp-50h]
  unsigned int v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  void *v19; // [rsp+68h] [rbp-18h]
  __int64 v20; // [rsp+70h] [rbp-10h]
  unsigned int v21; // [rsp+C0h] [rbp+40h] BYREF
  int v22; // [rsp+C8h] [rbp+48h] BYREF

  v14 = 7;
  v15 = 0LL;
  v22 = 0;
  v19 = &DEVPKEY_PciDevice_SerialNumber;
  v21 = 0;
  v17 = 0LL;
  v4 = 1;
  v16 = 0LL;
  v18 = 24LL;
  v20 = 0LL;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *, __int64, __int64 *, int *, unsigned int *))(WdfFunctions_01015 + 3464))(
         WdfDriverGlobals,
         a1,
         &v18,
         8LL,
         &v15,
         &v22,
         &v21) >= 0
    || (v18 = 24LL,
        v19 = &DEVPKEY_PciDevice_ParentSerialNumber,
        v20 = 0LL,
        (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *, __int64, __int64 *, int *, unsigned int *))(WdfFunctions_01015 + 3464))(
          WdfDriverGlobals,
          a1,
          &v18,
          8LL,
          &v15,
          &v22,
          &v21) >= 0) )
  {
    v19 = &DEVPKEY_PciDevice_UsbDvsecPortSpecificAttributes;
    v18 = 24LL;
    v20 = 0LL;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *, __int64, _QWORD, __int64 *, unsigned int *))(WdfFunctions_01015 + 3472))(
           WdfDriverGlobals,
           a1,
           &v18,
           1LL,
           0LL,
           &v16,
           &v14);
    if ( v5 >= 0 )
      goto LABEL_7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        3,
        65,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        a1,
        v5);
    }
  }
  v4 = 0;
LABEL_7:
  v18 = 24LL;
  v19 = &DEVPKEY_PciDevice_UsbDvsecPortSpecificAttributes;
  v20 = 0LL;
  if ( v4 == 1 )
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1552))(
           WdfDriverGlobals,
           v16,
           &v17);
  else
    v7 = 0LL;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *, _QWORD, _DWORD, __int64))(WdfFunctions_01015 + 3480))(
             WdfDriverGlobals,
             a2,
             &v18,
             v14,
             v17,
             v7);
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_19;
    v13 = result;
    v10 = 66;
    v12 = a1;
    goto LABEL_18;
  }
  v19 = &DEVPKEY_PciDevice_SerialNumber;
  v11 = &v15;
  v18 = 24LL;
  if ( v4 != 1 )
    v11 = 0LL;
  v20 = 0LL;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *, _QWORD, unsigned int, __int64 *))(WdfFunctions_01015 + 3480))(
             WdfDriverGlobals,
             a2,
             &v18,
             v21,
             8 * (unsigned int)v4,
             v11);
  if ( (int)result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = result;
    v10 = 67;
    v12 = a2;
LABEL_18:
    LOBYTE(v9) = 2;
    result = WPP_RECORDER_SF_qd(
               WPP_GLOBAL_Control->DeviceExtension,
               v9,
               3,
               v10,
               (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
               v12,
               v13);
  }
LABEL_19:
  if ( v16 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return result;
}
