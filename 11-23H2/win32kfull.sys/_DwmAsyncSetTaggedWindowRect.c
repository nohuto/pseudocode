/*
 * XREFs of ?_DwmAsyncSetTaggedWindowRect@@YAJPEBUtagWND@@PEBUtagRECT@@@Z
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     DwmAsyncSetTaggedWindowRect
 */

__int64 __fastcall _DwmAsyncSetTaggedWindowRect(const struct tagWND *a1, const struct tagRECT *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rbx
  void *v7; // rax

  v4 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v6 = *(_QWORD *)a1;
    v7 = (void *)ReferenceDwmApiPort(v5);
    return (unsigned int)DwmAsyncSetTaggedWindowRect(v7, v6, (__int128 *)&a2->left);
  }
  return v4;
}
