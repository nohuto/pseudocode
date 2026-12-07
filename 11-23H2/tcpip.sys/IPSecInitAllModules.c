/*
 * XREFs of IPSecInitAllModules
 * Callers:
 *     IpSecEntry
 * Callees:
 *     IPSecCalloutsRegister
 *     IPSecDiagEventInit
 *     IPsecFwdStateInit
 *     IPSecInitalizeCNGAuthAlgorithms
 *     IPSecInitalizeCNGRngAlgorithm
 *     IPSecInitializeCNGCipherAlgorithms
 *     IPSecInitializeNsConnectionModule
 *     IPSecInitializePacketContextModule
 *     IPSecInitializePacketProcessingModule
 *     IPSecInitializeSaStoreModule
 *     IPSecInitializeSchedulerModule
 *     IPSecInitializeTaskOffloadModule
 *     IPSecInitializeTunnelModule
 *     IPSecInitializeUpcallModule
 *     IPSecInitializeWorkItemManagementModule
 *     IPSecInitIsRunningOnXboxOne
 *     IPsecInitMasterHashTable
 *     IPSecUnInitAllModules
 *     memset
 *     WfpCreateLookasideListSimple
 *     WfpInitializeTimerManager
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // r8
  const char *v11; // rdx

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_1C0224780);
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
        {
          inited = IPSecInitalizeCNGRngAlgorithm();
        }
      }
      if ( inited )
      {
        v10 = 285LL;
        v11 = "IPSecInitializeCryptoService";
      }
      else
      {
        *a1 = 1;
        inited = IPsecInitMasterHashTable(a1 + 1);
        if ( inited )
        {
          goto LABEL_28;
        }
        inited = IPSecInitializeSaStoreModule();
        if ( inited )
        {
          goto LABEL_28;
        }
        inited = IPSecInitializeTaskOffloadModule(a1 + 101, v3, v4, v5);
        if ( inited )
        {
          goto LABEL_28;
        }
        inited = IPSecInitializeUpcallModule(a1 + 96);
        if ( inited )
        {
          goto LABEL_28;
        }
        inited = IPSecInitializePacketContextModule(a1 + 2);
        if ( inited )
        {
          goto LABEL_28;
        }
        inited = IPSecInitializePacketProcessingModule();
        if ( inited )
        {
          goto LABEL_28;
        }
        inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
        if ( inited )
        {
          goto LABEL_28;
        }
        inited = IPSecInitializeTunnelModule(a1 + 98, v6, v7, v8);
        if ( inited )
        {
          goto LABEL_28;
        }
        inited = IPsecFwdStateInit();
        if ( inited )
        {
          goto LABEL_28;
        }
        if ( !a1[99] )
        {
          WfpCreateLookasideListSimple(&stru_1C0224340, 0x50uLL, 'cnpI');
          a1[99] = 1;
        }
        inited = IPSecInitializeNsConnectionModule(a1 + 100);
        if ( inited )
        {
          goto LABEL_28;
        }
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
          {
            goto LABEL_23;
          }
          goto LABEL_28;
        }
        v10 = 525LL;
        v11 = "IPSecInitializeCalloutModule";
      }
      WfpReportErrorIPSec(inited, v11, v10);
    }
  }
LABEL_28:
  IPSecUnInitAllModules(a1);
LABEL_23:
  if ( inited )
  {
    WfpReportErrorIPSec(inited, "IPSecInitAllModules", 342LL);
  }
  return inited;
}
