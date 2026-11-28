/*
 * XREFs of IPSecInitAllModules @ 0x1C024BD98
 * Callers:
 *     IpSecEntry @ 0x1C0271B8C (IpSecEntry.c)
 * Callees:
 *     WfpCreateLookasideListSimple @ 0x1C00BA834 (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x1C00BAA34 (WfpInitializeTimerManager.c)
 *     IPSecInitializePacketProcessingModule @ 0x1C00BC5E4 (IPSecInitializePacketProcessingModule.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C00BC728 (IPSecInitIsRunningOnXboxOne.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecDiagEventInit @ 0x1C024B008 (IPSecDiagEventInit.c)
 *     IPSecInitializePacketContextModule @ 0x1C024B064 (IPSecInitializePacketContextModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C024B190 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C024B2A0 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x1C024B354 (IPSecInitializeSaStoreModule.c)
 *     IPsecInitMasterHashTable @ 0x1C024B4C0 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C024B540 (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C024B5E0 (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C024B644 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C024B6F8 (IPSecInitializeTunnelModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C024BC64 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecCalloutsRegister @ 0x1C024BF50 (IPSecCalloutsRegister.c)
 *     IPSecUnInitAllModules @ 0x1C02509D0 (IPSecUnInitAllModules.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rax

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_1C021A680);
  if ( !inited )
  {
    inited = IPSecDiagEventInit();
    if ( !inited )
    {
      inited = IPSecInitializeCryptoService();
      if ( !inited )
      {
        *a1 = 1;
        inited = IPsecInitMasterHashTable(a1 + 1);
        if ( !inited )
        {
          inited = IPSecInitializeSaStoreModule();
          if ( !inited )
          {
            inited = IPSecInitializeTaskOffloadModule(a1 + 101, v3, v4, v5);
            if ( !inited )
            {
              inited = IPSecInitializeUpcallModule(a1 + 96);
              if ( !inited )
              {
                inited = IPSecInitializePacketContextModule(a1 + 2);
                if ( !inited )
                {
                  inited = IPSecInitializePacketProcessingModule();
                  if ( !inited )
                  {
                    inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
                    if ( !inited )
                    {
                      inited = IPSecInitializeTunnelModule(a1 + 98, v6, v7, v8);
                      if ( !inited )
                      {
                        inited = IPsecFwdStateInit();
                        if ( !inited )
                        {
                          if ( !a1[99] )
                          {
                            WfpCreateLookasideListSimple(&stru_1C021A340, 0x50uLL, 0x636E7049u);
                            a1[99] = 1;
                          }
                          inited = IPSecInitializeNsConnectionModule(a1 + 100);
                          if ( !inited )
                          {
                            if ( a1[102] )
                              return 0LL;
                            v9 = IPSecCalloutsRegister();
                            inited = v9;
                            if ( !v9 )
                            {
                              a1[102] = 1;
                              return inited;
                            }
                            WfpReportErrorIPSec(v9, "IPSecInitializeCalloutModule");
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  IPSecUnInitAllModules(a1);
  if ( inited )
    WfpReportErrorIPSec(inited, "IPSecInitAllModules");
  return inited;
}
