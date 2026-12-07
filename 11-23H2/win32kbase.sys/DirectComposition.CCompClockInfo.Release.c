/*
 * XREFs of ?Release@CCompClockInfo@DirectComposition@@QEAAJXZ
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     ?GetCompositorClockInfo@CConnection@DirectComposition@@QEAAJPEAPEAVCCompClockInfo@2@@Z
 *     NtDCompositionWaitForCompositorClock
 * Callees:
 *     ??_GCCompClockInfo@DirectComposition@@AEAAPEAXI@Z
 */

__int64 __fastcall DirectComposition::CCompClockInfo::Release(DirectComposition::CCompClockInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
  {
    DirectComposition::CCompClockInfo::`scalar deleting destructor'(this);
  }
  return v1;
}
