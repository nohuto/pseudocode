/*
 * XREFs of xxxUpdateWindows
 * Callers:
 *     NtUserUpdateWindows
 *     xxxSetLayeredWindow
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 */

__int64 __fastcall xxxUpdateWindows(struct tagWND *a1, HRGN a2)
{
  if ( !*((_QWORD *)PtiCurrentShared() + 58)
    || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) == 0 )
  {
    xxxUpdateThreadsWindows(gptiCurrent, a1, a2);
  }
  return 1LL;
}
