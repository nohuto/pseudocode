/*
 * XREFs of ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 * Callers:
 *     CheckCursorClipAccess
 *     NtUserCheckProcessForClipboardAccess
 *     NtUserGetClipboardData
 * Callees:
 *     ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 *     IsDebuggerAttached
 */

__int64 __fastcall InForegroundQueue(const struct tagTHREADINFO *a1, int a2)
{
  int v4; // eax
  unsigned int v5; // r11d

  if ( (unsigned int)IsDebuggerAttached(*((_QWORD *)a1 + 54)) )
  {
    return 1LL;
  }
  if ( gpqForeground )
  {
    if ( *((_QWORD *)a1 + 55) != gpqForeground && (*(_DWORD *)(*((_QWORD *)a1 + 54) + 12LL) & 0x4080000) != 0x4080000 )
    {
      LOBYTE(v4) = ForegroundInputOwnerMatch(a1, a2);
      LOBYTE(v5) = v4 != 0;
      return v5;
    }
    return 1LL;
  }
  return 0LL;
}
