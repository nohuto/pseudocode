/*
 * XREFs of ?ndisEnableWppTracingCallback@@YAXPEBU_GUID@@_JEKE@Z
 * Callers:
 *     WppClassicProviderCallback
 *     WppTraceCallback
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ndisMEmitTraceRundown
 *     ndisWppExtendedCallback
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisEnableWppTracingCallback(const struct _GUID *a1, __int64 a2, char a3, int a4, char a5)
{
  char v6; // di
  int v7; // esi
  KIRQL v8; // al
  struct _NDIS_MINIPORT_BLOCK *v9; // rbx
  KIRQL v10; // di

  v6 = a4;
  v7 = 0;
  ndisWppExtendedCallback(a3, a4, a5);
  if ( a3 && (v6 & 2) != 0 && a5 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        1u,
        2u,
        0x17u,
        (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids);
    }
    v8 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
    v9 = ndisMiniportList;
    v10 = v8;
    while ( v9 )
    {
      if ( (unsigned int)++v7 > 1 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          1u,
          2u,
          0x18u,
          (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids);
      }
      if ( v9->PnPDeviceState == NdisPnPDeviceStarted && ndisReferenceMiniport(v9, 0x54u) )
      {
        KeReleaseSpinLock(&ndisMiniportListLock, v10);
        ndisMEmitTraceRundown(v9);
        v10 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
        ndisDereferenceMiniport(v9, 0x54u);
      }
      else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          1u,
          2u,
          0x19u,
          (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids,
          v9,
          v9->DriverHandle);
      }
      v9 = v9->NextGlobalMiniport;
    }
    KeReleaseSpinLock(&ndisMiniportListLock, v10);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        1u,
        2u,
        0x1Au,
        (LPGUID)&WPP_b4da289a22fb3fb85c881fb62f41861d_Traceguids);
    }
  }
}
