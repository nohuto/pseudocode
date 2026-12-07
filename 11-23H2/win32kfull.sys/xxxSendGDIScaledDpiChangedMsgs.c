/*
 * XREFs of ?xxxSendGDIScaledDpiChangedMsgs@@YAHPEAUtagWND@@PEAUtagBWL@@@Z
 * Callers:
 *     xxxInheritWindowMonitor
 *     xxxNotifyMonitorChanged
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSendGDIScaledDpiChangedMessage@@YAHPEAUHWND__@@@Z
 *     _IsTopLevelWindow
 *     BuildHwndList
 *     FreeHwndList
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall xxxSendGDIScaledDpiChangedMsgs(struct tagWND *a1, struct tagBWL *a2)
{
  int v2; // eax
  unsigned int v3; // esi
  int v4; // ebp
  ShellWindowManagement *v8; // rcx
  HWND *i; // rdi

  v2 = *((_DWORD *)a1 + 80);
  v3 = 0;
  v4 = 0;
  if ( (v2 & 0x40000) == 0 )
  {
    return 0LL;
  }
  *((_DWORD *)a1 + 80) = v2 & 0xFFFBFFFF;
  if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
  {
    if ( *((_QWORD *)PtiCurrentShared() + 58) )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0
        && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0x4000000F) == 0x40000000
        && IsTopLevelWindow((__int64)a1) )
      {
        if ( a2 || (a2 = BuildHwndList(v8, (const struct tagWND *)1, 0LL, 1), v4 = 1, a2) )
        {
          v3 = xxxSendGDIScaledDpiChangedMessage(*(HWND *)a1);
          for ( i = (HWND *)((char *)a2 + 40); (unsigned __int64)i < *((_QWORD *)a2 + 1); ++i )
          {
            v3 |= xxxSendGDIScaledDpiChangedMessage(*i);
          }
          if ( v4 )
          {
            FreeHwndList(a2);
          }
        }
      }
    }
  }
  return v3;
}
