/*
 * XREFs of ??_GCProcessData@DirectComposition@@AEAAPEAXI@Z
 * Callers:
 *     ?OnProcessCreation@CProcessData@DirectComposition@@SAJPEAU_W32PROCESS@@@Z
 * Callees:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

DirectComposition::CProcessData *__fastcall DirectComposition::CProcessData::`scalar deleting destructor'(
        DirectComposition::CProcessData *this,
        __int64 a2,
        __int64 a3)
{
  DirectComposition::CProcessData::~CProcessData(this, a2, a3);
  if ( this )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  }
  return this;
}
