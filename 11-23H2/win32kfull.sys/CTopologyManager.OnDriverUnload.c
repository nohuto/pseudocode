/*
 * XREFs of ?OnDriverUnload@CTopologyManager@@SAXXZ
 * Callers:
 *     EditionBaseDriverUnloadUninitialize
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void CTopologyManager::OnDriverUnload(void)
{
  CMonitorTopology *v0; // rcx
  char v1; // dl

  v0 = qword_1C0364368;
  if ( qword_1C0364368 )
  {
    v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v1 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v1,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)WPP_GLOBAL_Control,
        4u,
        7u,
        0x16u,
        (LPGUID)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids);
      v0 = qword_1C0364368;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v0, 0xFFFFFFFF) == 1 )
    {
      Win32FreePool(v0);
    }
    qword_1C0364368 = 0LL;
  }
}
