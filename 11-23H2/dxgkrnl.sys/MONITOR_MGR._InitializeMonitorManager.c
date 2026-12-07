/*
 * XREFs of ?_InitializeMonitorManager@MONITOR_MGR@@QEAAJXZ
 * Callers:
 *     MonitorCreateMonitorManager
 * Callees:
 *     <none>
 */

__int64 __fastcall MONITOR_MGR::_InitializeMonitorManager(MONITOR_MGR *this)
{
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  if ( g_IsInternalRelease || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 436LL) & 0x200) != 0 )
  {
    v3 = 0;
    v4 = 0;
    QueryTable.EntryContext = &v3;
    QueryTable.DefaultData = &v3;
    qword_1C0140010 = (__int64)&v4;
    qword_1C0140020 = (__int64)&v4;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
    if ( v3 )
    {
      *((_BYTE *)this + 76) = 0;
    }
    if ( v4 )
    {
      *((_BYTE *)this + 19) = 0;
    }
  }
  *((_BYTE *)this + 20) = 1;
  return 0LL;
}
