/*
 * XREFs of IPSecInitAllModules @ 0x1C02558A0
 * Callers:
 *     IpSecEntry @ 0x1C027C604 (IpSecEntry.c)
 * Callees:
 *     IPSecInitializePacketProcessingModule @ 0x1C00C2494 (IPSecInitializePacketProcessingModule.c)
 *     IPSecInitializeSchedulerModule @ 0x1C00C25F4 (IPSecInitializeSchedulerModule.c)
 *     WfpCreateLookasideListSimple @ 0x1C00C2CFC (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x1C00C2DE4 (WfpInitializeTimerManager.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C00D128C (IPSecInitIsRunningOnXboxOne.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecCalloutsRegister @ 0x1C0255194 (IPSecCalloutsRegister.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C0255410 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C02554C8 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C025560C (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x1C02556B8 (IPSecInitializeSaStoreModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C0255818 (IPSecInitializeTaskOffloadModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0255AFC (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0255B7C (IPsecFwdStateInit.c)
 *     IPSecInitalizeCNGRngAlgorithm @ 0x1C0255C20 (IPSecInitalizeCNGRngAlgorithm.c)
 *     IPSecInitializeTunnelModule @ 0x1C0255C7C (IPSecInitializeTunnelModule.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C0255D9C (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeCNGCipherAlgorithms @ 0x1C0255F00 (IPSecInitializeCNGCipherAlgorithms.c)
 *     IPSecDiagEventInit @ 0x1C0256020 (IPSecDiagEventInit.c)
 *     IPSecInitializePacketContextModule @ 0x1C025607C (IPSecInitializePacketContextModule.c)
 *     IPSecUnInitAllModules @ 0x1C025B040 (IPSecUnInitAllModules.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v7; // r8
  const char *v8; // rdx

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_1C0223780);
  if ( !inited )
  {
    inited = IPSecDiagEventInit();
    if ( !inited )
    {
      inited = IPSecInitializeCNGCipherAlgorithms();
      if ( !inited )
      {
        inited = IPSecInitalizeCNGAuthAlgorithms();
        if ( !inited )
          inited = IPSecInitalizeCNGRngAlgorithm();
      }
      if ( inited )
      {
        v7 = 285LL;
        v8 = "IPSecInitializeCryptoService";
      }
      else
      {
        *a1 = 1;
        inited = IPsecInitMasterHashTable(a1 + 1);
        if ( inited )
          goto LABEL_28;
        inited = IPSecInitializeSaStoreModule();
        if ( inited )
          goto LABEL_28;
        inited = IPSecInitializeTaskOffloadModule(a1 + 101, v3, v4, v5);
        if ( inited )
          goto LABEL_28;
        inited = IPSecInitializeUpcallModule(a1 + 96);
        if ( inited )
          goto LABEL_28;
        inited = IPSecInitializePacketContextModule(a1 + 2);
        if ( inited )
          goto LABEL_28;
        inited = IPSecInitializePacketProcessingModule();
        if ( inited )
          goto LABEL_28;
        inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
        if ( inited )
          goto LABEL_28;
        inited = IPSecInitializeTunnelModule(a1 + 98);
        if ( inited )
          goto LABEL_28;
        inited = IPsecFwdStateInit();
        if ( inited )
          goto LABEL_28;
        if ( !a1[99] )
        {
          WfpCreateLookasideListSimple(&stru_1C0223340, 0x50uLL, 0x636E7049u);
          a1[99] = 1;
        }
        inited = IPSecInitializeNsConnectionModule(a1 + 100);
        if ( inited )
          goto LABEL_28;
        if ( !a1[102] )
        {
          inited = IPSecCalloutsRegister();
          if ( !inited )
          {
            a1[102] = 1;
            goto LABEL_22;
          }
        }
        if ( !inited )
        {
LABEL_22:
          inited = IPSecInitializeSchedulerModule(a1 + 103);
          if ( !inited )
            goto LABEL_23;
          goto LABEL_28;
        }
        v7 = 524LL;
        v8 = "IPSecInitializeCalloutModule";
      }
      WfpReportErrorIPSec(inited, v8, v7);
    }
  }
LABEL_28:
  IPSecUnInitAllModules(a1);
LABEL_23:
  if ( inited )
    WfpReportErrorIPSec(inited, "IPSecInitAllModules", 342LL);
  return inited;
}
