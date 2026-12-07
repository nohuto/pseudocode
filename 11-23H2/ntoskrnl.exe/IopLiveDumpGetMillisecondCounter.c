/*
 * XREFs of IopLiveDumpGetMillisecondCounter
 * Callers:
 *     IoCaptureLiveDump
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpAllocateDumpBuffers
 *     IopLiveDumpAllocateExtraBuffers
 *     IopLiveDumpCaptureMemoryPages
 *     IopLiveDumpCollectPages
 *     IopLiveDumpCorralProcessors
 *     IopLiveDumpEnterCorralledState
 *     IopLiveDumpEstimateMemoryPages
 *     IopLiveDumpGenerateIptSecondaryData
 *     IopLiveDumpInitiateCorralStateChange
 *     IopLiveDumpMarkImportantDumpData
 *     IopLiveDumpMarkRequiredDumpData
 *     IopLiveDumpMirrorPhysicalMemoryCallback
 *     IopLiveDumpPopulateBitmapForDump
 *     IopLiveDumpRemoveSystemCacheFromDump
 *     IoWriteDeferredLiveDumpData
 * Callees:
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall IopLiveDumpGetMillisecondCounter(char a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = 1000LL * *(_QWORD *)&KeQueryPerformanceCounter(0LL) / PerformanceFrequency.QuadPart;
  result = 0LL;
  if ( !a1 )
  {
    result = v2 + qword_140D187A0 - qword_140D18798;
  }
  qword_140D187A0 = result;
  qword_140D18798 = v2;
  return result;
}
