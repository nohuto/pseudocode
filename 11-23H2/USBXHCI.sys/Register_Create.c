/*
 * XREFs of Register_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_IsSecureDevice
 *     Register_CreateSecureObject
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall Register_Create(__int64 a1, __int64 **a2)
{
  int v4; // eax
  int SecureObject; // ebx
  __int64 *v6; // rdi
  int v8; // [rsp+28h] [rbp-48h]
  int v9; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+34h] [rbp-3Ch]
  int v11; // [rsp+44h] [rbp-2Ch]
  int v12; // [rsp+48h] [rbp-28h]
  int v13; // [rsp+4Ch] [rbp-24h]
  __int64 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]
  void *v16; // [rsp+60h] [rbp-10h]
  __int64 v17; // [rsp+90h] [rbp+20h] BYREF

  v17 = 0LL;
  v11 = 0;
  v15 = 0LL;
  v12 = 1;
  v13 = 1;
  v16 = off_1C0065158;
  v14 = *(_QWORD *)(a1 + 8);
  v10 = 0LL;
  v9 = 56;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01023 + 1656))(
         WdfDriverGlobals,
         &v9,
         &v17);
  SecureObject = v4;
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = v4;
      WPP_RECORDER_SF_d(*(PVOID *)(a1 + 72), 2u, 6u, 0xAu, (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids, v8);
    }
  }
  else
  {
    v6 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                      WdfDriverGlobals,
                      v17,
                      off_1C0065158);
    v6[1] = a1;
    *v6 = v17;
    if ( !Controller_IsSecureDevice(a1) || (SecureObject = Register_CreateSecureObject((__int64)v6), SecureObject >= 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(a1 + 72),
          4u,
          6u,
          0xBu,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
          v17);
      }
      *a2 = v6;
    }
  }
  return (unsigned int)SecureObject;
}
