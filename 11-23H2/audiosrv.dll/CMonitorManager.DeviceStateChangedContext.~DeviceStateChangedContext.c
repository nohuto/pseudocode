/*
 * XREFs of ??1DeviceStateChangedContext@CMonitorManager@@QEAA@XZ
 * Callers:
 *     ??_GDeviceStateChangedContext@CMonitorManager@@QEAAPEAXI@Z
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ
 */

void __fastcall CMonitorManager::DeviceStateChangedContext::~DeviceStateChangedContext(
        CMonitorManager::DeviceStateChangedContext *this)
{
  _TP_WORK *v2; // rcx

  v2 = (_TP_WORK *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CloseThreadpoolWork(v2);
  }
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)this - 24LL));
}
