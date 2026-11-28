/*
 * XREFs of _UcxStaticStreamsCreate @ 0x1C000F400
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqq @ 0x1C0011A60 (WPP_RECORDER_SF_qqq.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxStaticStreamsCreate(__int64 a1, __int64 a2, __int64 *a3, __int128 *a4, _QWORD *a5)
{
  _QWORD *v5; // r13
  __int128 *v8; // rdi
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // ebx
  __int64 v14; // rsi
  __int64 v15; // rdi
  int v16; // edx
  int v17; // ecx
  int v19; // [rsp+40h] [rbp-51h] BYREF
  __int64 v20; // [rsp+44h] [rbp-4Dh]
  int v21; // [rsp+4Ch] [rbp-45h]
  __int64 (__fastcall *v22)(__int64); // [rsp+50h] [rbp-41h]
  int v23; // [rsp+58h] [rbp-39h]
  int v24; // [rsp+5Ch] [rbp-35h]
  __int64 v25; // [rsp+60h] [rbp-31h]
  __int64 v26; // [rsp+68h] [rbp-29h]
  void *v27; // [rsp+70h] [rbp-21h]
  __int128 v28; // [rsp+78h] [rbp-19h] BYREF
  __int128 v29; // [rsp+88h] [rbp-9h]
  __int128 v30; // [rsp+98h] [rbp+7h]
  __int64 v31; // [rsp+A8h] [rbp+17h]
  char v32; // [rsp+F8h] [rbp+67h]
  __int64 v33; // [rsp+100h] [rbp+6Fh] BYREF

  v32 = a2;
  v5 = a5;
  LODWORD(v31) = 0;
  v20 = 0LL;
  v21 = 0;
  *a5 = 0LL;
  v27 = off_1C002A9E8;
  v8 = a4;
  v9 = *a3;
  v19 = 56;
  v23 = 1;
  v24 = 1;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v26 = 72LL * *(unsigned int *)(v9 + 24) + 40;
  v25 = *(_QWORD *)(v9 + 16);
  v22 = StaticStreams_EvtDestroyCallback;
  if ( a4 && *((_DWORD *)a4 + 6) == 2 )
  {
    v10 = *a4;
    v8 = &v28;
    v23 = 2;
    v11 = a4[1];
    v28 = v10;
    v12 = a4[2];
    v29 = v11;
    DWORD2(v29) = 1;
    *(_QWORD *)&v11 = *((_QWORD *)a4 + 6);
    v30 = v12;
    v31 = v11;
  }
  v33 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          &v19,
          &v33);
  if ( v13 < 0
    || v8
    && (v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 1624))(
                WdfDriverGlobals,
                v33,
                v8,
                0LL),
        v13 < 0) )
  {
    v16 = v33;
    if ( v33 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        10,
        17,
        (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
        v13);
    }
  }
  else
  {
    v14 = v33;
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v33,
            off_1C002A9E8);
    a5 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a2,
                     off_1C002AA88);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 4;
      WPP_RECORDER_SF_qqq(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        10,
        18,
        (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
        v32,
        v14,
        v15);
    }
    *(_DWORD *)v15 = 1836348243;
    v17 = *(_DWORD *)(*a3 + 24);
    *(_QWORD *)(v15 + 32) = v15 + 40;
    *(_QWORD *)(v15 + 16) = a5;
    *(_DWORD *)(v15 + 4) = v17;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v15 + 24) = *a3;
    *v5 = v14;
    *(_QWORD *)(*a3 + 8) = v14;
    *a3 = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v16) = 5;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v16,
      10,
      19,
      (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
      v13);
  }
  return (unsigned int)v13;
}
