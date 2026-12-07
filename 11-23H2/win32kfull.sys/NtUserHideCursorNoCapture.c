/*
 * XREFs of NtUserHideCursorNoCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     W32GetThreadWin32Thread
 */

ULONG_PTR NtUserHideCursorNoCapture(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 ThreadWin32Thread; // rax

  EnterCrit(0LL, 0LL);
  v1 = *((_QWORD *)PtiCurrentShared() + 55);
  if ( !*(_QWORD *)(v1 + 112) )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( *(_DWORD *)(ThreadWin32Thread + 640) > 0x400u || (*(_DWORD *)(ThreadWin32Thread + 656) & 0x100) == 0 )
    {
      v1 = (unsigned int)gpdwCPUserPreferencesMask & 0x80010000;
      if ( (_DWORD)v1 == -2147418112 )
      {
        zzzSetCursor(0LL);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v1, v0, v2, v3);
  return 0LL;
}
