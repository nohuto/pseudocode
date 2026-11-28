/*
 * XREFs of RootHub_AddUsbDeviceContext @ 0x1C0014B5C
 * Callers:
 *     _UcxRootHubCreate @ 0x1C00178B0 (_UcxRootHubCreate.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_AddUsbDeviceContext(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // ebx
  __int64 v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rax
  int v14; // edx
  __int128 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  void *v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+A0h] [rbp+20h] BYREF

  v21 = 0LL;
  v20 = off_1C002A8C0;
  v17 = 0LL;
  v18 = 0x100000001LL;
  v16 = 0LL;
  LODWORD(v16) = 56;
  v19 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64 *))(WdfFunctions_01015 + 1624))(
         WdfDriverGlobals,
         a2,
         &v16,
         &v21);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C002A870);
    *(_DWORD *)v21 = 1769366852;
    *(_QWORD *)(v21 + 16) = a2;
    *(_QWORD *)(v21 + 24) = v6;
    *(_DWORD *)(v21 + 4) = 3;
    *(_DWORD *)(v21 + 260) = 3;
    v7 = (_QWORD *)(v21 + 80);
    *(_QWORD *)(v21 + 88) = v21 + 80;
    *v7 = v7;
    v8 = (_QWORD *)(v21 + 96);
    *(_QWORD *)(v21 + 104) = v21 + 96;
    *v8 = v8;
    v9 = (_QWORD *)(v21 + 48);
    *(_QWORD *)(v21 + 56) = v21 + 48;
    *v9 = v9;
    v10 = v21;
    *(_QWORD *)(v21 + 72) = 0LL;
    *(_QWORD *)(v10 + 64) = 0LL;
    v11 = (_QWORD *)(v21 + 448);
    *(_QWORD *)(v21 + 456) = v21 + 448;
    *v11 = v11;
    v12 = (_QWORD *)(v21 + 112);
    *(_QWORD *)(v21 + 120) = v21 + 112;
    *v12 = v12;
    KeInitializeSpinLock((PKSPIN_LOCK)(v21 + 440));
    KeInitializeSpinLock((PKSPIN_LOCK)(v21 + 128));
    *(_BYTE *)(v21 + 396) = 0;
    *(_BYTE *)(v21 + 398) = 0;
    *(_BYTE *)(v21 + 399) = 1;
    *(_BYTE *)(v21 + 400) = 1;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C002A938);
    *(_QWORD *)(v13 + 184) = v21;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        3,
        29,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        a2,
        v21);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      3,
      28,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      v5);
  }
  return (unsigned int)v5;
}
