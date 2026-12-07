/*
 * XREFs of IoControl_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall IoControl_Create(__int64 a1, __int64 a2, __int64 **a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 *v8; // rbx
  __int128 v10; // [rsp+30h] [rbp-59h] BYREF
  __int64 v11; // [rsp+40h] [rbp-49h]
  __int64 v12; // [rsp+48h] [rbp-41h]
  __int128 v13; // [rsp+50h] [rbp-39h]
  void *v14; // [rsp+60h] [rbp-29h]
  _QWORD v15[12]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v16; // [rsp+108h] [rbp+7Fh] BYREF

  v16 = 0LL;
  memset(v15, 0, sizeof(v15));
  v15[0] = 0x100000060LL;
  BYTE5(v15[1]) = 1;
  v11 = 0LL;
  v15[5] = IoControl_WdfEvtIoDeviceControl;
  v12 = 0x100000001LL;
  v14 = off_1C0065130;
  v10 = 0LL;
  LODWORD(v15[1]) = 2;
  v13 = 0LL;
  LODWORD(v10) = 56;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01023
                                                                                                + 1216))(
         WdfDriverGlobals,
         a1,
         v15,
         &v10,
         &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 72), 2u, 5u, 0xAu, (LPGUID)&WPP_f5d171e210703c9bf22dbf511a7fd9e0_Traceguids, v6);
    }
  }
  else
  {
    v8 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                      WdfDriverGlobals,
                      v16,
                      off_1C0065130);
    *v8 = v16;
    v8[1] = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a2 + 72),
        4u,
        5u,
        0xBu,
        (LPGUID)&WPP_f5d171e210703c9bf22dbf511a7fd9e0_Traceguids,
        v16);
    }
    *a3 = v8;
  }
  return v7;
}
