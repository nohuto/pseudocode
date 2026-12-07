/*
 * XREFs of ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 * Callers:
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     DCompositionSessionUninitialize
 *     NtDCompositionBeginFrame
 *     NtDCompositionConfirmFrame
 *     NtDCompositionGetConnectionBatch
 *     NtDCompositionGetFrameLegacyTokens
 *     NtDCompositionGetFrameStatistics
 *     NtDCompositionGetFrameSurfaceUpdates
 * Callees:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

DirectComposition::CConnection *__fastcall DirectComposition::CConnection::`scalar deleting destructor'(
        DirectComposition::CConnection *this)
{
  DirectComposition::CConnection::~CConnection(this);
  if ( this )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  }
  return this;
}
