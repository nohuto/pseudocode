/*
 * XREFs of ?_GetWindowTrackInfoAsync@@YA_JPEAUtagWND@@@Z
 * Callers:
 *     NtUserGetWindowTrackInfoAsync
 * Callees:
 *     ?BeginGetWidnowTrackInfoAsync@@YA_NPEAUtagWND@@@Z
 *     ?EligibleWindow@ShellWindowManagement@@YA_NPEBUtagWND@@@Z
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     IAMThreadAccessGranted
 *     IsShellProcess
 *     UserSetLastError
 */

_BOOL8 __fastcall _GetWindowTrackInfoAsync(struct tagWND *a1)
{
  const struct tagTHREADINFO *v2; // rbx
  int v3; // eax
  __int64 v4; // r9
  const struct tagWND *v5; // rdx
  const struct tagTHREADINFO *v6; // r9

  v2 = (const struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  LOBYTE(v3) = IAMThreadAccessGranted(gptiCurrent);
  if ( v3
    && (unsigned int)IsShellProcess(*(_QWORD *)(v4 + 432))
    && v6 != v2
    && ShellWindowManagement::EligibleWindow((ShellWindowManagement **)a1, v5)
    && (*((_DWORD *)v2 + 320) & 0x20) == 0
    && !IsThreadHungTimeCheck(v2, gdwHungAppTimeout) )
  {
    return BeginGetWidnowTrackInfoAsync((struct tagTHREADINFO **)a1);
  }
  UserSetLastError(5);
  return 0LL;
}
