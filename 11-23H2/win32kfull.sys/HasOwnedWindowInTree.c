/*
 * XREFs of ?HasOwnedWindowInTree@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     ?HasOwnedWindowInTree@@YAHPEAUtagWND@@0@Z
 *     SetWindowGroupBand
 * Callees:
 *     ?HasOwnedWindowInTree@@YAHPEAUtagWND@@0@Z
 *     ?IsOwnee@@YAHPEAUtagWND@@0@Z
 */

__int64 __fastcall HasOwnedWindowInTree(struct tagWND **a1, struct tagWND *a2)
{
  struct tagWND *i; // rbx

  if ( (unsigned int)IsOwnee(a1, a2) )
  {
    return 1LL;
  }
  for ( i = a1[14]; i; i = (struct tagWND *)*((_QWORD *)i + 11) )
  {
    if ( (unsigned int)HasOwnedWindowInTree(i, a2) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
