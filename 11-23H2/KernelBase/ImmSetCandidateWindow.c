/*
 * XREFs of ImmSetCandidateWindow @ 0x1801940B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmSetCandidateWindow(HIMC a1, LPCANDIDATEFORM lpCandidate)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
