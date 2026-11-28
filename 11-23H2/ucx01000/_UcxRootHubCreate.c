/*
 * XREFs of _UcxRootHubCreate @ 0x1C00178B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x1C000C764 (McTemplateK0ppz_EtwWriteTransfer.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     RootHub_AddEndpoint @ 0x1C00146A4 (RootHub_AddEndpoint.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0014B5C (RootHub_AddUsbDeviceContext.c)
 *     RootHub_StaticPdoSetup @ 0x1C00164B4 (RootHub_StaticPdoSetup.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022940 (memmove.c)
 */

__int64 __fastcall UcxRootHubCreate(__int64 a1, __int64 a2, unsigned int *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v8; // rax
  __int64 *v9; // r13
  __int64 v10; // r15
  _QWORD *v11; // rsi
  int v12; // edi
  __int64 v13; // rsi
  __int64 v14; // r14
  int v15; // eax
  int v16; // edx
  int v17; // r9d
  int v18; // edx
  KIRQL v19; // al
  __int64 v20; // rcx
  __int128 v22; // [rsp+38h] [rbp-61h] BYREF
  __int64 v23; // [rsp+48h] [rbp-51h]
  _OWORD v24[2]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v25; // [rsp+70h] [rbp-29h]
  void *v26; // [rsp+80h] [rbp-19h]
  _QWORD v27[3]; // [rsp+88h] [rbp-11h] BYREF
  int v28; // [rsp+A0h] [rbp+7h]
  int v29; // [rsp+A4h] [rbp+Bh]
  __int128 v30; // [rsp+A8h] [rbp+Fh]
  void *v31; // [rsp+B8h] [rbp+1Fh]

  HIDWORD(v27[0]) = 0;
  LODWORD(v26) = 0;
  LODWORD(v23) = 0;
  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  v22 = 0LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002A870);
  v9 = a5;
  v27[0] = 56LL;
  v10 = v8;
  v27[2] = 0LL;
  v30 = 0LL;
  *a5 = 0LL;
  v28 = 1;
  v29 = 1;
  v27[1] = RootHub_EvtCleanupCallback;
  v31 = off_1C002A938;
  if ( a4 )
  {
    a4[4] = a2;
    v11 = v27;
  }
  else
  {
    *(_QWORD *)&v30 = a2;
    a4 = v27;
    v11 = 0LL;
  }
  a5 = 0LL;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 **))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          a4,
          &a5);
  if ( v12 >= 0 )
  {
    if ( !v11
      || (v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD *, _QWORD))(WdfFunctions_01015 + 1624))(
                  WdfDriverGlobals,
                  a5,
                  v11,
                  0LL),
          v12 >= 0) )
    {
      v13 = (__int64)a5;
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              a5,
              off_1C002A938);
      *(_DWORD *)v14 = 1667396936;
      *(_QWORD *)(v14 + 8) = v13;
      *(_QWORD *)(v14 + 176) = v10;
      KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 344));
      memmove((void *)(v14 + 16), a3, *a3);
      v15 = RootHub_AddUsbDeviceContext(a2, v13);
      v12 = v15;
      if ( v15 >= 0 )
      {
        v15 = RootHub_AddEndpoint(a2, v13, 2);
        v12 = v15;
        if ( v15 >= 0 )
        {
          v15 = RootHub_AddEndpoint(a2, v13, 0);
          v12 = v15;
          if ( v15 >= 0 )
          {
            v15 = RootHub_StaticPdoSetup(a2, *(_QWORD *)(v10 + 16), v13);
            v12 = v15;
            if ( v15 >= 0 )
            {
              if ( *(_DWORD *)(v10 + 1224) != 2 )
                goto LABEL_30;
              v26 = off_1C002A898;
              *((_QWORD *)&v24[1] + 1) = 0x100000001LL;
              *((_QWORD *)&v22 + 1) = RootHub_PortChangedWorkItem;
              v23 = 1LL;
              memset((char *)v24 + 4, 0, 20);
              LODWORD(v24[0]) = 56;
              v25 = (unsigned __int64)v13;
              *(_QWORD *)&v22 = 24LL;
              v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _OWORD *, __int64))(WdfFunctions_01015
                                                                                                  + 3032))(
                      WdfDriverGlobals,
                      &v22,
                      v24,
                      v14 + 408);
              v12 = v15;
              if ( v15 >= 0 )
              {
LABEL_30:
                v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 488));
                *(_QWORD *)(v10 + 344) = v14;
                *(_DWORD *)(v10 + 496) = 1;
                KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 488), v19);
                *v9 = v13;
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
                  McTemplateK0ppz_EtwWriteTransfer(
                    v20,
                    &UCX_ETW_EVENT_UCX_ROOTHUB_CREATE,
                    0LL,
                    *(_QWORD *)(*(_QWORD *)(v14 + 176) + 40LL),
                    *(_QWORD *)(v14 + 8),
                    0LL);
                goto LABEL_32;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_28;
              v17 = 42;
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_28;
              v17 = 41;
            }
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_28;
            v17 = 40;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_28;
          v17 = 39;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_28;
        v17 = 38;
      }
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        3,
        v17,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        v15);
LABEL_28:
      if ( v13 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v13);
      goto LABEL_32;
    }
  }
  v18 = (int)a5;
  if ( a5 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      3,
      37,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      v12);
LABEL_32:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 4;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        3,
        43,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        v12);
    }
  }
  return (unsigned int)v12;
}
