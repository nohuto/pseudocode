/*
 * XREFs of DecomposeWindowIfNeeded
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     ?IsChildWindowDpiBoundaryDesktopComposed@@YA_NPEAUtagWND@@@Z
 *     ComposeWindow
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     IsToplevelWindowDesktopComposed
 */

__int64 __fastcall DecomposeWindowIfNeeded(struct tagWND *a1)
{
  unsigned int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // ebx
  void *v6; // rax

  if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) || IsChildWindowDpiBoundaryDesktopComposed(a1) )
  {
    v2 = ComposeWindow(a1, 6);
    DirtyVisRgnTrackers((__int64)a1);
    v3 = *((_QWORD *)a1 + 5);
    v4 = *(_QWORD *)a1;
    v5 = *(_DWORD *)(v3 + 28);
    v6 = (void *)ReferenceDwmApiPort(v3);
    DwmAsyncChildStyleChange(v6, v4, -16, v5);
  }
  else
  {
    return 4063234;
  }
  return v2;
}
