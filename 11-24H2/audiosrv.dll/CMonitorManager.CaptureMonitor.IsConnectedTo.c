/*
 * XREFs of ?IsConnectedTo@CaptureMonitor@CMonitorManager@@QEBA_NPEBG@Z
 * Callers:
 *     ?HandleDeviceArrivalForExistingMonitors@CMonitorManager@@AEAAXPEBG@Z
 *     ?HandleDeviceRemoved@CMonitorManager@@AEAAXPEBG@Z
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 */

char __fastcall CMonitorManager::CaptureMonitor::IsConnectedTo(
        CMonitorManager::CaptureMonitor *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rax

  v4 = std::wstring::c_str((__int64)this + 136);
  v6 = 0;
  if ( !(unsigned int)_o__wcsnicmp(v4, v5, *((_QWORD *)this + 19)) )
  {
    return 1;
  }
  v7 = std::wstring::c_str((__int64)this + 168);
  if ( !(unsigned int)_o__wcsnicmp(v7, (__int64)a2, *((_QWORD *)this + 23)) )
  {
    return 1;
  }
  return v6;
}
