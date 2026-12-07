/*
 * XREFs of SecureChannel_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall SecureChannel_Create(LARGE_INTEGER a1, LARGE_INTEGER **a2)
{
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  USHORT v7; // r9
  int v9; // [rsp+28h] [rbp-48h]
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-20h]
  void *v14; // [rsp+60h] [rbp-10h]
  LARGE_INTEGER *v15; // [rsp+90h] [rbp+20h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+30h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v4 = *(_QWORD *)(a1.QuadPart + 88);
  DWORD1(v10) = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01023 + 3584))(
         WdfDriverGlobals,
         v4,
         &v16);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v12 = 0x100000001LL;
    v14 = off_1C0065270;
    v10 = 0LL;
    LODWORD(v10) = 56;
    v13 = 0LL;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, LARGE_INTEGER **))(WdfFunctions_01023
                                                                                               + 1624))(
           WdfDriverGlobals,
           v16,
           &v10,
           &v15);
    v6 = v5;
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v6;
      }
      v7 = 11;
      goto LABEL_4;
    }
    v15->QuadPart = v16;
    v15[1] = a1;
    KeQueryPerformanceCounter(v15 + 2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a1.QuadPart + 16),
        4u,
        0x13u,
        0xCu,
        (LPGUID)&WPP_6c69e57299f2371bca16af19cce5473c_Traceguids,
        v16);
    }
    *a2 = v15;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 10;
LABEL_4:
    v9 = v5;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1.QuadPart + 16),
      2u,
      0x13u,
      v7,
      (LPGUID)&WPP_6c69e57299f2371bca16af19cce5473c_Traceguids,
      v9);
  }
  return v6;
}
