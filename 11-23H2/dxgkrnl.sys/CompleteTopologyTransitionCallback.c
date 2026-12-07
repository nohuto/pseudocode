/*
 * XREFs of ?CompleteTopologyTransitionCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_CleanUpFromSimulatedMonitor@MONITOR_MGR@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     MonitorCreateSimulatedMonitor
 *     MonitorIsMonitorConnected
 */

__int64 __fastcall CompleteTopologyTransitionCallback(struct DXGADAPTER *a1, _QWORD *a2)
{
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v2; // r12
  int v5; // r8d
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rax
  unsigned int v10; // esi
  __int64 v11; // r15
  __int64 v12; // r8
  __int64 v13; // rax
  MONITOR_MGR *v14; // rcx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // r9
  int v20; // [rsp+20h] [rbp-A9h]
  int v21; // [rsp+30h] [rbp-99h]
  _BYTE v22[4]; // [rsp+50h] [rbp-79h] BYREF
  unsigned int v23; // [rsp+54h] [rbp-75h] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v24; // [rsp+58h] [rbp-71h] BYREF
  _BYTE v25[144]; // [rsp+60h] [rbp-69h] BYREF

  v2 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a2[1];
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v25, a1, 0LL);
  v6 = COREADAPTERACCESS::AcquireExclusive((__int64)v25, v5 + 1, v5);
  v8 = 0;
  if ( v6 < 0 )
  {
    if ( v6 == -1073741130 )
    {
      v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v7);
      v17[3] = a1;
      v17[4] = *((int *)a1 + 102);
      v17[5] = *((unsigned int *)a1 + 101);
    }
    else
    {
      v8 = v6;
    }
  }
  else
  {
    v9 = *((_QWORD *)a1 + 365);
    if ( v9 )
    {
      v10 = 0;
      if ( *(_DWORD *)(v9 + 96) )
      {
        do
        {
          v23 = -1;
          v11 = 0LL;
          while ( 1 )
          {
            v12 = v11++;
            if ( (int)DmmEnumClientVidPnPathTargetsFromSource(a1, v10, v12, &v23) < 0 || v23 == -1 )
            {
              break;
            }
            v24 = D3DKMDT_VOT_UNINITIALIZED;
            DmmGetVideoOutputTechnology(a1, v23, 0LL, &v24);
            if ( v24 == D3DKMDT_VOT_MIRACAST )
            {
              if ( *(_DWORD *)a2 || *((_DWORD *)a2 + 1) )
              {
                WdLogSingleEntry1(1LL, 7949LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"(pTransContext->ActiveMiracastAdapterLuid.LowPart == 0) && (pTransContext->ActiveMiracastAdapterLuid.HighPart == 0)",
                  7949LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              *a2 = *(_QWORD *)((char *)a1 + 404);
            }
            v22[0] = 0;
            if ( (int)MonitorIsMonitorConnected((__int64)a1, v23, 0, v22) >= 0 && !v22[0] )
            {
              v18 = WdLogNewEntry5_WdTrace(v16);
              *(_QWORD *)(v18 + 24) = a1;
              *(_QWORD *)(v18 + 32) = v23;
              MonitorCreateSimulatedMonitor((PERESOURCE *)a1, v23, 4, v19, v20, 0, v21, v2);
            }
          }
          ++v10;
        }
        while ( v10 < *(_DWORD *)(*((_QWORD *)a1 + 365) + 96LL) );
      }
      if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
      {
        WdLogSingleEntry0(1LL);
      }
      v13 = *((_QWORD *)a1 + 365);
      if ( v13 && (v14 = *(MONITOR_MGR **)(v13 + 112)) != 0LL )
      {
        MONITOR_MGR::_CleanUpFromSimulatedMonitor(v14, v2);
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)a1);
      }
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
  return v8;
}
