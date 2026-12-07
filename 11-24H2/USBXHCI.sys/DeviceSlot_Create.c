/*
 * XREFs of DeviceSlot_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilDeviceSlot_Create
 */

__int64 __fastcall DeviceSlot_Create(__int64 a1, __int64 a2, __int64 **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  USHORT v7; // r9
  __int64 *v8; // rsi
  _BYTE v10[24]; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+4Ch] [rbp-24h]
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  void *v15; // [rsp+60h] [rbp-10h]
  __int64 v16; // [rsp+90h] [rbp+20h] BYREF

  v16 = 0LL;
  v14 = 0LL;
  memset(&v10[4], 0, 20);
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      *(_DWORD *)v10 = -1;
    }
    else
    {
      *(_DWORD *)v10 = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    *(_DWORD *)v10 = 56;
  }
  v11 = 1;
  v12 = 1;
  v15 = off_14006EFC8;
  v13 = *(_QWORD *)(a2 + 8);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _BYTE *, __int64 *))(WdfFunctions_01033 + 1656))(
         WdfDriverGlobals,
         v10,
         &v16);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      v16,
                      off_14006EFC8);
    *v8 = v16;
    v8[1] = a2;
    v5 = XilDeviceSlot_Create((__int64)v8);
    v6 = v5;
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v6;
      }
      v7 = 11;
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
        v16,
        *(_OWORD *)v10,
        *(_QWORD *)&v10[16]);
    }
    *a3 = v8;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 10;
LABEL_9:
    WPP_RECORDER_SF_d(
      *(PVOID *)(a2 + 72),
      2u,
      0xAu,
      v7,
      (LPGUID)&WPP_89cd3fece2b53994e2caa5355f1e1bb0_Traceguids,
      v5,
      *(_OWORD *)v10,
      *(_QWORD *)&v10[16]);
  }
  return v6;
}
