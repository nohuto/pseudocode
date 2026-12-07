/*
 * XREFs of ?DisableHardwareCursor@CCursorState@@QEAAXU_LUID@@I@Z
 * Callers:
 *     ?DisableHardwareCursor@COverlayContext@@AEAAXXZ
 * Callees:
 *     ?EnsureHardwareOverlayCleared@CCursorState@@AEAAXPEAUMonitorData@1@@Z
 *     ?erase@?$vector@UMonitorData@CCursorState@@V?$allocator@UMonitorData@CCursorState@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UMonitorData@CCursorState@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UMonitorData@CCursorState@@@std@@@std@@@2@@Z
 *     ?FindMonitorData@CCursorState@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UMonitorData@CCursorState@@@std@@@std@@@std@@U_LUID@@I@Z
 */

void __fastcall CCursorState::DisableHardwareCursor(
        struct CCursorState::MonitorData **this,
        struct _LUID a2,
        unsigned int a3)
{
  struct CCursorState::MonitorData *v4; // rbx
  CCursorState *v5; // rcx
  struct CCursorState::MonitorData *v6; // [rsp+30h] [rbp+8h] BYREF

  CCursorState::FindMonitorData((__int64)this, &v6, *(_QWORD *)&a2, a3);
  v4 = v6;
  if ( v6 != this[11] )
  {
    EnterCriticalSection(&g_CursorManager);
    CCursorState::EnsureHardwareOverlayCleared(v5, v4);
    std::vector<CCursorState::MonitorData>::erase((__int64)(this + 10), &v6, (__int64)v4);
    LeaveCriticalSection(&g_CursorManager);
  }
}
