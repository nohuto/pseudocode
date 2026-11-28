/*
 * XREFs of SRSetRestorePointW @ 0x18019FA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SRSetRestorePointW(PRESTOREPOINTINFOW pRestorePtSpec, PSTATEMGRSTATUS pSMgrStatus)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
