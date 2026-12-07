/*
 * XREFs of ?IsTopmostRealApp@@YAHPEAUtagWND@@@Z
 * Callers:
 *     _SelectPalette
 *     NtUserSelectPalette
 * Callees:
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 */

__int64 __fastcall IsTopmostRealApp(struct tagWND *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r9

  v1 = 0;
  v2 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 168LL);
  if ( !v2 || *(_QWORD *)(*(_QWORD *)(v2 + 16) + 440LL) != gpqForeground )
  {
    return 0LL;
  }
  LOBYTE(v1) = a1 == FindNextTopWindow::NextTopWindow(0LL, 0LL, 2);
  return v1;
}
