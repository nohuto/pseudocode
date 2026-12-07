/*
 * XREFs of ?UpdateCurrent@CTopologyManager@@SAXXZ
 * Callers:
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     EditionUpdateCurrentMonitorTopology
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?CreateTopologySnapshot@CMonitorTopology@@SAPEAV1@XZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void CTopologyManager::UpdateCurrent(void)
{
  CMonitorTopology *TopologySnapshot; // rbx
  char v1; // dl
  CMonitorTopology *v2; // rcx

  TopologySnapshot = CMonitorTopology::CreateTopologySnapshot();
  if ( TopologySnapshot )
  {
    v2 = qword_1C0364368;
    if ( qword_1C0364368 )
    {
      qword_1C0364368 = 0LL;
      CMonitorTopology::Release(v2);
    }
    qword_1C0364368 = TopologySnapshot;
  }
  else
  {
    v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v1 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v1,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        21LL,
        2u,
        7u,
        0x15u,
        (LPGUID)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids);
    }
  }
}
