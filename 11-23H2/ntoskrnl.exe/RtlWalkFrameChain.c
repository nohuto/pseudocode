/*
 * XREFs of RtlWalkFrameChain
 * Callers:
 *     CmpThreadInfoLogStack
 *     EtwpCovSampCaptureKernelStack
 *     EtwpCovSampCaptureUserStack
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpTraceStackWalk
 *     EtwTimLogRedirectionTrustPolicy
 *     ExpUpdateDebugInfo
 *     KiDpcWatchdogCaptureStack
 *     PoDiagCaptureUsermodeStack
 *     RtlCaptureStackBackTrace
 *     SepCreateTokenEx
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepGetStackTraceHash
 * Callees:
 *     MmCanThreadFault
 *     RtlEnoughStackSpaceForStackCapture
 *     RtlpWalkFrameChain
 */

ULONG __stdcall RtlWalkFrameChain(PVOID *Callers, ULONG Count, ULONG Flags)
{
  char v4; // bl
  BOOL v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // ebp
  int v8; // eax
  ULONG result; // eax

  if ( (Flags & 0xFFFF00FC) != 0 )
  {
    return 0;
  }
  v4 = Flags & 3;
  if ( Flags >> 8 > 0xFE )
  {
    return 0;
  }
  if ( Count == -1 )
  {
    return 0;
  }
  v5 = (Flags & 2) == 0;
  v6 = v5 + (Flags >> 8);
  v7 = v5 + Count;
  LOBYTE(v8) = MmCanThreadFault();
  if ( !v8 && (v4 & 1) != 0 )
  {
    return 0;
  }
  if ( !(unsigned int)RtlEnoughStackSpaceForStackCapture() )
  {
    return 0;
  }
  result = RtlpWalkFrameChain((__int64)Callers, v7, v4, v6);
  if ( result )
  {
    return (__PAIR64__(result, v4 & 2) - 1) >> 32;
  }
  return result;
}
