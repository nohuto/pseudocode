/*
 * XREFs of DeviceSlot_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilDeviceSlot_Create
 */

__int64 __fastcall DeviceSlot_Create(__int64 a1, __int64 a2, __int64 **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  USHORT v12; // r9
  int v13; // [rsp+28h] [rbp-48h]
  int v14; // [rsp+30h] [rbp-40h] BYREF
  __int128 v15; // [rsp+34h] [rbp-3Ch]
  int v16; // [rsp+44h] [rbp-2Ch]
  int v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+4Ch] [rbp-24h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  void *v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+90h] [rbp+20h] BYREF

  v22 = 0LL;
  v16 = 0;
  v20 = 0LL;
  v17 = 1;
  v18 = 1;
  v21 = off_1C0065108;
  v19 = *(_QWORD *)(a2 + 8);
  v15 = 0LL;
  v14 = 56;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01023 + 1656))(
         WdfDriverGlobals,
         &v14,
         &v22);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v6;
    }
    v12 = 10;
LABEL_9:
    v13 = v5;
    WPP_RECORDER_SF_d(*(PVOID *)(a2 + 72), 2u, 0xAu, v12, (LPGUID)&WPP_89cd3fece2b53994e2caa5355f1e1bb0_Traceguids, v13);
    return v6;
  }
  v7 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                    WdfDriverGlobals,
                    v22,
                    off_1C0065108);
  *v7 = v22;
  v7[1] = a2;
  v5 = XilDeviceSlot_Create((__int64)v7, v8, v9, v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v6;
    }
    v12 = 11;
    goto LABEL_9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(a2 + 72),
      4u,
      0xAu,
      0xCu,
      (LPGUID)&WPP_89cd3fece2b53994e2caa5355f1e1bb0_Traceguids,
      v22);
  }
  *a3 = v7;
  return v6;
}
