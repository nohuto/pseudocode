/*
 * XREFs of RootHub_Pdo_EvtPrepareHardware @ 0x1C0015730
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     RootHub_PropagateDeviceProperties @ 0x1C0016088 (RootHub_PropagateDeviceProperties.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C001AD74 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Etw_UcxRootHubPrepare @ 0x1C0021B30 (Etw_UcxRootHubPrepare.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     SleepstudyHelper_RegisterPdoWithParentPdo @ 0x1C0030A9C (SleepstudyHelper_RegisterPdoWithParentPdo.c)
 */

__int64 __fastcall RootHub_Pdo_EvtPrepareHardware(unsigned __int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  int v4; // eax
  int v5; // edx
  unsigned int v6; // edi
  int v7; // r9d
  KIRQL v8; // al
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edx
  __int128 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp-10h]
  __int64 v20; // [rsp+A0h] [rbp+20h] BYREF

  v20 = 0LL;
  DWORD1(v15) = 0;
  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C002A8E8)
                 + 8);
  v3 = *(_QWORD *)(v2 + 176);
  v16 = 0LL;
  v19 = 0LL;
  v15 = 0LL;
  LODWORD(v15) = 56;
  v17 = 0x100000001LL;
  v18 = a1;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int128 *, __int64 *))(WdfFunctions_01015 + 2464))(
         WdfDriverGlobals,
         0LL,
         &v15,
         &v20);
  v6 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_13;
    v7 = 68;
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015
                                                                                                 + 632))(
         WdfDriverGlobals,
         a1,
         &GUID_DEVINTERFACE_USB_HUB,
         0LL,
         v20);
  v6 = v4;
  if ( v4 >= 0 )
  {
    *(_BYTE *)(v3 + 1137) = Controller_QueryClearTtBufferOnAsyncTransferCancel(v3);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 344));
    *(_BYTE *)(v2 + 376) = 1;
    *(_QWORD *)(v2 + 384) = v20;
    v20 = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 344), v8);
    Etw_UcxRootHubPrepare(0LL, v2);
    RootHub_PropagateDeviceProperties(*(_QWORD *)(v3 + 16), *(_QWORD *)(v2 + 352));
    if ( !*(_BYTE *)(g_WdfDriverUcxContext + 44)
      || (v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                 WdfDriverGlobals,
                 *(_QWORD *)(v2 + 352)),
          v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v3 + 16)),
          v12 = SleepstudyHelper_RegisterPdoWithParentPdo(v11, v10, v9, v2 + 400),
          v6 = v12,
          v12 >= 0) )
    {
      *(_DWORD *)(v2 + 392) = 0;
      return v6;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        3,
        70,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        v12);
    }
    *(_QWORD *)(v2 + 400) = 0LL;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 69;
LABEL_4:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      3,
      v7,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      a1,
      v4);
  }
LABEL_13:
  if ( v20 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return v6;
}
