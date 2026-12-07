/*
 * XREFs of NtUserSetFullscreenMagnifierOffsetsDWMUpdated
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncMagnSetFullscreenMagnifierOffsetsDWMUpdated
 *     W32GetThreadWin32Thread
 */

_BOOL8 __fastcall NtUserSetFullscreenMagnifierOffsetsDWMUpdated(int a1, float a2, float a3)
{
  __int64 **v4; // rax
  __int64 v5; // rbx
  void *v6; // rax

  v4 = *(__int64 ***)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 464) + 8LL);
  v5 = **v4;
  v6 = (void *)ReferenceDwmApiPort(*v4);
  return (int)DwmAsyncMagnSetFullscreenMagnifierOffsetsDWMUpdated(v6, v5, a1, a2, SLODWORD(a3)) >= 0;
}
