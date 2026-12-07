/*
 * XREFs of ?AcquireConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@E@Z
 * Callers:
 *     ?DxgkpDelayPresentCddPrimary@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     DxgkGetDisplayModeList
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 */

struct DXGSESSIONDATA *__fastcall DXGSESSIONMGR::AcquireConsoleSessionModeChangeLock(DXGSESSIONMGR *this)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v5, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v5);
  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v2 + 18544));
    v3 = *((_QWORD *)this + 17);
  }
  else
  {
    v3 = 0LL;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL) + 24) = 5714LL;
  }
  if ( v5[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v5);
  }
  return (struct DXGSESSIONDATA *)v3;
}
