/*
 * XREFs of IPSecUnInitAllModules @ 0x1C025C040
 * Callers:
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C00D0240 (WfpCleanupTimerManager.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C017CD94 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C017D608 (WfpDestroyFastRWLock.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C01A2DB0 (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C01A8A90 (IPSecShutdownNsConnectionModule.c)
 *     IPSecShutdownSchedulerModule @ 0x1C01AC860 (IPSecShutdownSchedulerModule.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02556B4 (TlgUnregisterAggregateProvider.c)
 *     IPSecCalloutsUnregister @ 0x1C025F830 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C0264438 (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C02680B8 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C0268EE8 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C026A1AC (IPsecFwdStateShutdown.c)
 *     WfpWaitNlClient @ 0x1C027210C (WfpWaitNlClient.c)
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
    if ( qword_1C021E3C0 )
      NmrDeregisterClient(qword_1C021E3C0);
    WfpWaitNlClient(gIPSecNlTaskOffloadClientInfo);
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C021B890;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_1C021B8C0 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C021D230;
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
    if ( qword_1C0223190 )
      PplDestroyLookasideList((char *)qword_1C0223190, 0x6F727449u);
    if ( qword_1C0223198 )
      PplDestroyLookasideList((char *)qword_1C0223198, 0x69727449u);
    if ( qword_1C02231A0 )
      PplDestroyLookasideList((char *)qword_1C02231A0, 0x6F757449u);
    if ( qword_1C02231A8 )
      PplDestroyLookasideList((char *)qword_1C02231A8, 0x69757449u);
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
    WfpDestroyNPagedLookasideList(&stru_1C0223200);
    a1[96] = 0;
  }
  if ( a1[97] )
  {
    WfpDestroyNPagedLookasideList(&gIPSecWorkItemModule);
    if ( qword_1C02230E0 )
      IoFreeWorkItem(qword_1C02230E0);
    a1[97] = 0;
  }
  IPsecFwdStateShutdown();
  IPSecShutDownTunnelModule(&unk_1C0224888);
  WfpCleanupTimerManager((__int64)dword_1C0224780);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C0224340);
    a1[99] = 0;
  }
  TlgUnregisterAggregateProvider((__int64)&unk_1C021D1A8);
  if ( gIPsecEventDiagHandle )
  {
    FwpmEventProviderDestroy0(gIPsecEventDiagHandle, v6);
    gIPsecEventDiagHandle = 0LL;
  }
  if ( a1[1] )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
    WfpDestroyFastRWLock(&gIPsecHashtableLock);
    a1[1] = 0;
  }
}
