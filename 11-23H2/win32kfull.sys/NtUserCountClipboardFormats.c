/*
 * XREFs of NtUserCountClipboardFormats
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 */

__int64 NtUserCountClipboardFormats()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct tagWINDOWSTATION *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 CurrentProcessWin32Process; // rax

  EnterSharedCrit();
  v0 = 0;
  v3 = CheckClipboardAccess();
  if ( v3 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v0 = CountNumClipFormatForIL(*(_QWORD *)(CurrentProcessWin32Process + 896), (__int64)v3);
  }
  UserSessionSwitchLeaveCrit(v2, v1, v4, v5);
  return v0;
}
