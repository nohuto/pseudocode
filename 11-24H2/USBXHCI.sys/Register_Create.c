/*
 * XREFs of Register_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Register_CreateSecureObject
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall Register_Create(__int64 a1, __int64 **a2)
{
  int SecureObject; // ebx
  __int64 *v5; // rsi
  _BYTE v7[24]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-28h]
  int v9; // [rsp+4Ch] [rbp-24h]
  __int64 v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+58h] [rbp-18h]
  void *v12; // [rsp+60h] [rbp-10h]
  __int64 v13; // [rsp+90h] [rbp+20h] BYREF

  v13 = 0LL;
  v11 = 0LL;
  memset(&v7[4], 0, 20);
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      *(_DWORD *)v7 = -1;
    }
    else
    {
      *(_DWORD *)v7 = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    *(_DWORD *)v7 = 56;
  }
  v8 = 1;
  v9 = 1;
  v12 = off_14006F018;
  v10 = *(_QWORD *)(a1 + 8);
  SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _BYTE *, __int64 *))(WdfFunctions_01033 + 1656))(
                   WdfDriverGlobals,
                   v7,
                   &v13);
  if ( SecureObject >= 0 )
  {
    v5 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      v13,
                      off_14006F018);
    v5[1] = a1;
    *v5 = v13;
    if ( !Controller_IsSecureDevice(a1) || (SecureObject = Register_CreateSecureObject((__int64)v5), SecureObject >= 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(a1 + 72),
          4u,
          6u,
          0xBu,
          (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
          v13,
          *(_OWORD *)v7,
          *(_QWORD *)&v7[16]);
      }
      *a2 = v5;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 72),
      2u,
      6u,
      0xAu,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      SecureObject,
      *(_OWORD *)v7,
      *(_QWORD *)&v7[16]);
  }
  return (unsigned int)SecureObject;
}
