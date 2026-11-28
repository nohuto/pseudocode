/*
 * XREFs of StaticStreams_Create @ 0x1C001EFBC
 * Callers:
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C0012BA4 (Endpoint_StaticStreamsEnableUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StaticStreams_Create(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD *); // rax
  int v7; // edx
  int v8; // ebx
  __int64 v9; // rax
  int v10; // edx
  __int64 i; // rdx
  _QWORD v13[3]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+4Ch] [rbp-14h]
  int v16; // [rsp+54h] [rbp-Ch]

  memset((char *)v13 + 4, 0, 12);
  v4 = a1[1];
  v15 = 0LL;
  v6 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))a1[18];
  v16 = 0;
  LODWORD(v13[0]) = 1768780627;
  v13[2] = v4;
  v14 = a2;
  v8 = v6(v4, a2, v13);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v13[1],
           off_1C002A9E8);
    *(_QWORD *)(v9 + 24) = 0LL;
    if ( BYTE4(v15) )
    {
      v8 = -1073741595;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          10,
          11,
          (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
          v9);
      }
    }
    else
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= *(_DWORD *)(v9 + 4) )
        {
          *a3 = v13[1];
          return (unsigned int)v8;
        }
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 32) + 72 * i) != 1836217427 )
          break;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(i) = 2;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          i,
          10,
          12,
          (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
          v9);
      }
      v8 = -1073741595;
    }
    if ( *(_BYTE *)(a1[8] + 1017LL) )
      __debugbreak();
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      10,
      10,
      (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
      v8);
  }
  *a3 = 0LL;
  if ( v13[1] )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v8;
}
