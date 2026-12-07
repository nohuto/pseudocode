/*
 * XREFs of ?IsMonitorConnected@DMMVIDEOPRESENTTARGET@@QEBAEPEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 * Callers:
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?Initialize@VIDPNTARGETINFO@@QEAAJPEAVDXGADAPTER@@PEBVDMMVIDEOPRESENTTARGET@@@Z
 * Callees:
 *     MonitorGetMonitorType
 */

unsigned __int8 __fastcall DMMVIDEOPRESENTTARGET::IsMonitorConnected(
        DMMVIDEOPRESENTTARGET *this,
        enum _DMM_VIDPN_MONITOR_TYPE *a2)
{
  struct HDXGMONITOR__ *v3; // rsi
  __int64 v6; // rbx
  __int64 v7; // rbx
  int MonitorType; // eax

  *(_DWORD *)a2 = 0;
  v3 = (struct HDXGMONITOR__ *)*((_QWORD *)this + 14);
  if ( !v3 )
  {
    return 0;
  }
  if ( !*((_QWORD *)this + 5) )
  {
    WdLogSingleEntry0(1LL);
  }
  v6 = *(_QWORD *)(*((_QWORD *)this + 5) + 88LL);
  if ( !*(_QWORD *)(v6 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL);
  MonitorType = MonitorGetMonitorType(v3, a2);
  if ( MonitorType < 0 )
  {
    WdLogSingleEntry3(2LL, (__int64)v3, v7, MonitorType);
    *(_DWORD *)a2 = 0;
  }
  return 1;
}
