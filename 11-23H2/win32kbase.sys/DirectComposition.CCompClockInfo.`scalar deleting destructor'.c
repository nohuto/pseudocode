/*
 * XREFs of ??_GCCompClockInfo@DirectComposition@@AEAAPEAXI@Z
 * Callers:
 *     ?Create@CCompClockInfo@DirectComposition@@SAJAEBUtagCOMPOSITION_TARGET_ID@@PEAPEAV12@@Z
 *     ?Release@CCompClockInfo@DirectComposition@@QEAAJXZ
 * Callees:
 *     ??1CCompClockInfo@DirectComposition@@AEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

DirectComposition::CCompClockInfo *__fastcall DirectComposition::CCompClockInfo::`scalar deleting destructor'(
        DirectComposition::CCompClockInfo *this)
{
  DirectComposition::CCompClockInfo::~CCompClockInfo(this);
  if ( this )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  }
  return this;
}
