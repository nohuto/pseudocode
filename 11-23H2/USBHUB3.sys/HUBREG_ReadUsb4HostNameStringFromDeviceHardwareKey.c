/*
 * XREFs of HUBREG_ReadUsb4HostNameStringFromDeviceHardwareKey
 * Callers:
 *     HUBFDO_EvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Sq
 */

NTSTATUS __fastcall HUBREG_ReadUsb4HostNameStringFromDeviceHardwareKey(__int64 a1)
{
  __int64 v1; // rdx
  NTSTATUS result; // eax
  USHORT v4; // r9
  unsigned __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int MessageGuid; // [rsp+28h] [rbp-19h]
  char v12[8]; // [rsp+30h] [rbp-11h]
  __int64 v13[2]; // [rsp+48h] [rbp+7h] BYREF
  __int128 v14; // [rsp+58h] [rbp+17h] BYREF
  __int128 v15; // [rsp+68h] [rbp+27h]
  __int128 v16; // [rsp+78h] [rbp+37h]
  __int64 v17; // [rsp+88h] [rbp+47h]
  __int64 v18; // [rsp+A8h] [rbp+67h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+6Fh] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v19 = 0LL;
  v18 = 0LL;
  LODWORD(v17) = 0;
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 384))(
             WdfDriverGlobals,
             v1,
             1LL,
             131097LL,
             0LL,
             &v19);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_14;
    }
    v4 = 155;
    goto LABEL_4;
  }
  v17 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v15 = 0LL;
  *((_QWORD *)&v15 + 1) = 0x100000001LL;
  v16 = v5;
  v14 = 0LL;
  LODWORD(v14) = 56;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int128 *, __int64 *))(WdfFunctions_01015 + 2464))(
             WdfDriverGlobals,
             0LL,
             &v14,
             &v18);
  if ( result >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64))(WdfFunctions_01015 + 1912))(
           WdfDriverGlobals,
           v19,
           &g_Usb4HostName,
           v18);
    if ( v6 >= 0 )
    {
      v7 = v18;
      *(_QWORD *)(a1 + 2760) = v18;
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 2472))(
                 WdfDriverGlobals,
                 v7,
                 v13);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        result = WPP_RECORDER_SF_Sq(*(PVOID *)(a1 + 2520), v8, v9, v10, MessageGuid, (const wchar_t *)v13[1]);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v12 = v6;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 2520),
          2u,
          5u,
          0x9Du,
          &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
          *(_QWORD *)v12);
      }
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(
                 WdfDriverGlobals,
                 v18);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = 156;
LABEL_4:
    *(_DWORD *)v12 = result;
    result = WPP_RECORDER_SF_d(
               *(PVOID *)(a1 + 2520),
               2u,
               5u,
               v4,
               &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
               *(_QWORD *)v12);
  }
LABEL_14:
  if ( v19 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return result;
}
