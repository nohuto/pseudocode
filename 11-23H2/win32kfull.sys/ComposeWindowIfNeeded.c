/*
 * XREFs of ComposeWindowIfNeeded
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     SetDisplayAffinity
 *     SetVisible
 *     xxxSetWindowStyle
 *     zzzComposeDesktop
 * Callees:
 *     ?IsChildWindowDpiBoundaryDesktopComposed@@YA_NPEAUtagWND@@@Z
 *     ComposeWindow
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     IsDesktopWindow
 *     IsToplevelWindowDesktopComposed
 */

__int64 __fastcall ComposeWindowIfNeeded(struct tagWND *a1, int a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // ebx
  void *v11; // rax

  if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1)
    || (LOBYTE(v4) = IsDesktopWindow((__int64)a1), v4) && (unsigned int)IsWindowDesktopComposed(v5)
    || IsChildWindowDpiBoundaryDesktopComposed(a1) )
  {
    v6 = ComposeWindow(a1, a2 != 0 ? 13 : 5);
    DirtyVisRgnTrackers((__int64)a1);
    v8 = *((_QWORD *)a1 + 5);
    v9 = *(_QWORD *)a1;
    v10 = *(_DWORD *)(v8 + 28);
    v11 = (void *)ReferenceDwmApiPort(v8);
    DwmAsyncChildStyleChange(v11, v9, -16, v10);
  }
  else
  {
    return 4063234;
  }
  return v6;
}
