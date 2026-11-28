/*
 * XREFs of ImmGetCandidateWindow @ 0x180193C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmGetCandidateWindow(HIMC a1, DWORD a2, LPCANDIDATEFORM lpCandidate)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
