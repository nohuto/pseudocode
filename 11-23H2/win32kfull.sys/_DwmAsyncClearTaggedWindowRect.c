/*
 * XREFs of ?_DwmAsyncClearTaggedWindowRect@@YAJPEBUtagWND@@@Z
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     DwmAsyncClearTaggedWindowRect
 */

__int64 __fastcall _DwmAsyncClearTaggedWindowRect(const struct tagWND *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rbx
  void *v5; // rax

  v2 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v4 = *(_QWORD *)a1;
    v5 = (void *)ReferenceDwmApiPort(v3);
    return (unsigned int)DwmAsyncClearTaggedWindowRect(v5, v4);
  }
  return v2;
}
