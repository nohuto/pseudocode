/*
 * XREFs of xxxSetCapture
 * Callers:
 *     NtUserSetCapture
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxIsDragging
 *     xxxRealDefWindowProc
 *     xxxTrackCaptionButton
 * Callees:
 *     HMValidateHandleNoSecure
 *     xxxCapture
 */

__int64 __fastcall xxxSetCapture(__int64 *a1)
{
  __int64 v1; // rbx
  unsigned __int64 v2; // rbx
  __int64 v3; // rdi

  v1 = *(_QWORD *)(gptiCurrent + 440LL);
  if ( (*(_DWORD *)(v1 + 396) & 0x100000) == 0
    && (!a1 || *(_QWORD *)(a1[2] + 440) == v1)
    && ((v2 = *(_QWORD *)(v1 + 112)) != 0 ? (v3 = *(_QWORD *)v2) : (v3 = 0LL), xxxCapture(gptiCurrent, a1, 2LL), v3) )
  {
    return v2 & -(__int64)(HMValidateHandleNoSecure(v3, 1) != 0);
  }
  else
  {
    return 0LL;
  }
}
