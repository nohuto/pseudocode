/*
 * XREFs of IPSecInitializeTunnelModule @ 0x1C0256C7C
 * Callers:
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00C3500 (IPsecInitS2STunnelInterfaceTable.c)
 *     WfpCreateLookasideListSimple @ 0x1C00C362C (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     WfpRegisterNlClient @ 0x1C0256008 (WfpRegisterNlClient.c)
 *     IPSecShutDownTunnelModule @ 0x1C0268EE8 (IPSecShutDownTunnelModule.c)
 */

__int64 __fastcall IPSecInitializeTunnelModule(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 inited; // rax
  __int64 v9; // rdi
  int v11; // r8d
  const char *v12; // rdx

  v4 = 0LL;
  if ( *a1 )
    return v4;
  *a1 = 1;
  v6 = WfpRegisterNlClient(
         &gIPSecNPIClientGuid,
         258,
         a3,
         a4,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         (__int64)RawNlClientAddInterface,
         1,
         gIPSecNPIClientInfo);
  if ( v6 )
  {
    v11 = v6;
    v12 = "IPSecInitializeTunnelModule";
LABEL_11:
    inited = WfpReportSysErrorAsNtStatus(v7, (int)v12, v11);
    goto LABEL_5;
  }
  gTunnelStackBlock = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1702064201LL);
  if ( !gTunnelStackBlock )
  {
    v11 = -1073741801;
    v12 = "NetioAllocateAndInitializeStackBlock";
    goto LABEL_11;
  }
  WfpCreateLookasideListSimple(&stru_1C0224D80, 0x98uLL, 0x69735249u);
  gIPSecRequestSetSessionInfoLookasideInit = 1;
  WfpCreateLookasideListSimple(&stru_1C0224E00, 0x170uLL, 0x64735249u);
  gIPSecSendTunnelDatagramCtxLookasideInit = 1;
  WfpCreateLookasideListSimple(&stru_1C0224E80, 0x170uLL, 0x64725049u);
  gIPSecRecvTunnelDatagramCtxLookasideInit = 1;
  inited = IPsecInitS2STunnelInterfaceTable();
LABEL_5:
  v9 = inited;
  if ( inited )
  {
    IPSecShutDownTunnelModule(a1);
    WfpReportErrorIPSec(v9, "IPSecInitializeTunnelModule", 316LL);
  }
  return v9;
}
