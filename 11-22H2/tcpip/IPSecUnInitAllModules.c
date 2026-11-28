/*
 * XREFs of IPSecUnInitAllModules @ 0x1C025B040
 * Callers:
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C00CF910 (WfpCleanupTimerManager.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C017C0D4 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C017C57C (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C017C948 (WfpDestroyFastRWLock.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C01A2050 (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C01A7BDC (IPSecShutdownNsConnectionModule.c)
 *     IPSecShutdownSchedulerModule @ 0x1C01AB9B0 (IPSecShutdownSchedulerModule.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02546B4 (TlgUnregisterAggregateProvider.c)
 *     IPSecCalloutsUnregister @ 0x1C025E830 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C0263404 (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C0267068 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C0267E98 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C026915C (IPsecFwdStateShutdown.c)
 *     WfpWaitNlClient @ 0x1C02710BC (WfpWaitNlClient.c)
 */

void __fastcall IPSecUnInitAllModules(_DWORD *a1)
{
  unsigned int v2; // edi
  BCRYPT_ALG_HANDLE *v3; // rsi
  BCRYPT_ALG_HANDLE *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx

  IPSecShutdownSchedulerModule(a1 + 103);
  if ( a1[102] )
  {
    IPSecCalloutsUnregister(20LL);
    a1[102] = 0;
  }
  IPSecShutdownNsConnectionModule(a1 + 100);
  IPSecShutDownSaStoreModule();
  if ( *a1 )
    *a1 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids);
  }
  if ( a1[101] )
  {
    if ( qword_1C021D3E0 )
      NmrDeregisterClient(qword_1C021D3E0);
    WfpWaitNlClient(gIPSecNlTaskOffloadClientInfo);
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C021A890;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_1C021A8C0 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C021C230;
  v5 = 8LL;
  do
  {
    if ( *v4 )
    {
      BCryptCloseAlgorithmProvider(*v4, 0);
      *v4 = 0LL;
    }
    v4 += 6;
    --v5;
  }
  while ( v5 );
  if ( gIPsecRngAlgHandle )
  {
    BCryptCloseAlgorithmProvider(gIPsecRngAlgHandle, 0);
    gIPsecRngAlgHandle = 0LL;
  }
  if ( a1[2] )
  {
    if ( qword_1C02221D0 )
      PplDestroyLookasideList((char *)qword_1C02221D0, 0x6F727449u);
    if ( qword_1C02221D8 )
      PplDestroyLookasideList((char *)qword_1C02221D8, 0x69727449u);
    if ( qword_1C02221E0 )
      PplDestroyLookasideList((char *)qword_1C02221E0, 0x6F757449u);
    if ( qword_1C02221E8 )
      PplDestroyLookasideList((char *)qword_1C02221E8, 0x69757449u);
    a1[2] = 0;
  }
  IPSecShutdownPacketProcessingModule();
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( engineHandle )
    {
      FwpmEngineClose0(engineHandle);
      engineHandle = 0LL;
    }
    WfpDestroyNPagedLookasideList(&stru_1C0222240);
    a1[96] = 0;
  }
  if ( a1[97] )
  {
    WfpDestroyNPagedLookasideList(&gIPSecWorkItemModule);
    if ( qword_1C0222120 )
      IoFreeWorkItem(qword_1C0222120);
    a1[97] = 0;
  }
  IPsecFwdStateShutdown();
  IPSecShutDownTunnelModule(&unk_1C0223888);
  WfpCleanupTimerManager((__int64)dword_1C0223780);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C0223340);
    a1[99] = 0;
  }
  TlgUnregisterAggregateProvider((__int64)&unk_1C021C1A8);
  if ( gIPsecEventDiagHandle )
  {
    FwpmEventProviderDestroy0(gIPsecEventDiagHandle, v6);
    gIPsecEventDiagHandle = 0LL;
  }
  if ( a1[1] )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
    WfpDestroyFastRWLock(gIPsecHashtableLock);
    a1[1] = 0;
  }
}
