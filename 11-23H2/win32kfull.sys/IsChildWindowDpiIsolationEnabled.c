/*
 * XREFs of ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxCreateWindowEx
 *     xxxSetLayeredWindow
 * Callees:
 *     <none>
 */

char __fastcall IsChildWindowDpiIsolationEnabled(struct tagWND *a1, struct tagWND *a2)
{
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v9; // eax

  v4 = 0;
  v7 = *(_QWORD *)(SGDGetSessionState(a1) + 32);
  if ( *(_DWORD *)(v7 + 8720) && a2 && *(_DWORD *)(*((_QWORD *)a2 + 5) + 292LL) == 1 )
  {
    if ( a1 )
    {
      v9 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
    }
    else
    {
      LOBYTE(v9) = W32GetCurrentThreadDpiAwarenessContext(v6, v5, v7);
    }
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL) & 0xF) == 2 || (v9 & 0xF) != 2 )
    {
      return 1;
    }
  }
  return v4;
}
