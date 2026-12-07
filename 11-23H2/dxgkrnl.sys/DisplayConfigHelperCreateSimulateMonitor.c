/*
 * XREFs of ?DisplayConfigHelperCreateSimulateMonitor@@YAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@EPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleRapidHPDAction@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     MonitorCreateSimulatedMonitor
 */

__int64 __fastcall DisplayConfigHelperCreateSimulateMonitor(
        struct _LUID *a1,
        unsigned int a2,
        int a3,
        char a4,
        bool *a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  __int64 v8; // rsi
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v11; // rax
  __int64 v12; // rcx
  struct DXGADAPTER *v13; // rbx
  __int64 v14; // rax
  int v16; // r8d
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r9
  int IsTargetInClientVidPnTopology; // edi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  int v24; // [rsp+20h] [rbp-108h]
  int v25; // [rsp+30h] [rbp-F8h]
  bool v26; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-E0h] BYREF
  _BYTE v28[144]; // [rsp+50h] [rbp-D8h] BYREF

  v8 = a2;
  Global = DXGGLOBAL::GetGlobal();
  v11 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a1, &v27);
  v13 = v11;
  if ( v11 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, v11, 0LL);
    v17 = COREADAPTERACCESS::AcquireExclusive((__int64)v28, v16 + 2, v16);
    IsTargetInClientVidPnTopology = v17;
    if ( v17 >= 0 )
    {
      if ( a5 )
      {
        IsTargetInClientVidPnTopology = DmmIsTargetInClientVidPnTopology(v13, v8, a5);
        if ( IsTargetInClientVidPnTopology < 0 )
        {
          v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v22);
          IsTargetInClientVidPnTopology = 0;
          v23[3] = v8;
          v23[4] = v13;
          v23[5] = *((int *)v13 + 102);
          v23[6] = *((unsigned int *)v13 + 101);
        }
      }
      v26 = 0;
      if ( a4 || (int)DmmIsTargetForceable(v13, v8, &v26, a3) >= 0 && v26 )
      {
        IsTargetInClientVidPnTopology = MonitorCreateSimulatedMonitor((PERESOURCE *)v13, v8, a3, v19, v24, a4, v25, a6);
      }
    }
    else
    {
      if ( v17 == -1073741130 )
      {
        v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v18);
        v21[3] = v13;
        v21[4] = *((int *)v13 + 102);
        v21[5] = *((unsigned int *)v13 + 101);
      }
      IsTargetInClientVidPnTopology = 0;
    }
    DXGADAPTER::ReleaseReference(v13);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    return (unsigned int)IsTargetInClientVidPnTopology;
  }
  else
  {
    v14 = WdLogNewEntry5_WdTrace(v12);
    *(_QWORD *)(v14 + 24) = a1->HighPart;
    *(_QWORD *)(v14 + 32) = a1->LowPart;
    return 3223191554LL;
  }
}
