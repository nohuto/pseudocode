/*
 * XREFs of ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     MonitorRemovePhysicalMonitor
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_ChangeLIDStatus@DXGMONITOR@@QEAAX_N@Z
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJPEAVDXGMONITOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJPEAVDXGMONITOR@@@Z
 *     ?_SetAttachedPhysicalMonitor@DXGMONITOR@@QEAAXPEAV1@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?ReportHpdDepartureSkipped@MonitorUsb4State@DxgMonitor@@QEAAXXZ
 */

__int64 __fastcall MONITOR_MGR::_HandleRemovePhysicalMonitor(
        MONITOR_MGR *this,
        unsigned int a2,
        char a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  __int64 v4; // rsi
  int MonitorInstance; // ebx
  __int64 v9; // rbp
  DXGMONITOR *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  DxgMonitor::MonitorUsb4State *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // r14d
  DXGMONITOR *v21; // rcx
  _QWORD *v22; // rcx
  DXGMONITOR *v23[5]; // [rsp+30h] [rbp-28h] BYREF
  int v24; // [rsp+68h] [rbp+10h] BYREF

  v4 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
  }
  v23[0] = 0LL;
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v4, 0, v23);
  v9 = 2LL;
  if ( MonitorInstance < 0 )
  {
    goto LABEL_17;
  }
  v10 = v23[0];
  if ( !v23[0] )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (*((_BYTE *)v10 + 176) & 2) != 0 )
  {
    DXGMONITOR::_ChangeLIDStatus(v10, 0);
    if ( a3 )
    {
      v12 = WdLogNewEntry5_WdTrace(v11);
      *(_QWORD *)(v12 + 24) = v4;
      *(_QWORD *)(v12 + 32) = this;
      return 0LL;
    }
  }
  v14 = (DxgMonitor::MonitorUsb4State *)*((_QWORD *)v10 + 33);
  if ( !*((_BYTE *)v14 + 8) || !*((_BYTE *)v14 + 56) )
  {
    v20 = *((_DWORD *)v10 + 78);
    if ( v20 == 1 )
    {
      if ( (int)MONITOR_MGR::_RemoveMonitorFromList(this, v10) < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      v22 = (_QWORD *)((char *)this + 8);
      if ( *(_DWORD *)(*((_QWORD *)v10 + 30) + 16LL) )
      {
        v9 = 5LL;
      }
      v20 = 1;
    }
    else
    {
      v21 = v10;
      v10 = (DXGMONITOR *)*((_QWORD *)v10 + 40);
      DXGMONITOR::_SetAttachedPhysicalMonitor(v21, 0LL);
      if ( !v10 )
      {
        MonitorInstance = -1073741275;
LABEL_17:
        WdLogSingleEntry2(2LL, v4, (__int64)this);
        return (unsigned int)MonitorInstance;
      }
      v9 = 3LL;
      v22 = (_QWORD *)((char *)this + 8);
    }
    MONITOR_MGR::_IssueMonitorEvent(v22, *((_DWORD *)v10 + 45), 0, v9, v20, (__int64)a4);
    return MONITOR_MGR::_DestroyPhysicalMonitor(this, v10, a4);
  }
  DxgMonitor::MonitorUsb4State::ReportHpdDepartureSkipped(v14);
  DxgkLogCodePointPacket(
    0x7Bu,
    *((_DWORD *)v10 + 45),
    0,
    0,
    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 404LL));
  if ( (unsigned int)dword_1C013F8A8 > 5 )
  {
    v18 = *(_QWORD *)(*((_QWORD *)this + 3) + 16LL);
    v23[0] = *(DXGMONITOR **)(v18 + 404);
    v24 = *((_DWORD *)v10 + 45);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v18,
      byte_1C00AA2EA,
      v16,
      v17,
      (__int64)&v24,
      (__int64)v23);
  }
  v19 = WdLogNewEntry5_WdTrace(v15);
  *(_QWORD *)(v19 + 24) = v4;
  *(_QWORD *)(v19 + 32) = this;
  return 128LL;
}
