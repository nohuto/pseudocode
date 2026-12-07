/*
 * XREFs of ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 * Callers:
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     NtUserMNDragLeave
 *     xxxMenuWindowProc
 *     xxxMNDragOver
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 *     xxxUnlockMenuState
 * Callees:
 *     xxxMNEndMenuState
 */

__int64 __fastcall xxxUnlockMenuStateInternal(struct tagMENUSTATE *a1, int a2)
{
  int v3; // r9d

  if ( (*((_DWORD *)a1 + 10))-- != 1 )
  {
    return 0LL;
  }
  v3 = *((_DWORD *)a1 + 2);
  if ( (v3 & 4) != 0 && (**(_DWORD **)a1 & 0x8000) == 0 )
  {
    return 0LL;
  }
  if ( !a2 && (v3 & 0x1000000) == 0 )
  {
    return 0LL;
  }
  xxxMNEndMenuState((__int64)a1);
  return 1LL;
}
