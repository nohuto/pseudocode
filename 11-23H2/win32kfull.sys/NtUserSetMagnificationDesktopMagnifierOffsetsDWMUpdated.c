/*
 * XREFs of NtUserSetMagnificationDesktopMagnifierOffsetsDWMUpdated
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncMagnSetDesktopMagnifierOffsetsDWMUpdated
 *     W32GetThreadWin32Thread
 */

_BOOL8 __fastcall NtUserSetMagnificationDesktopMagnifierOffsetsDWMUpdated(int a1)
{
  __int64 **v2; // rax
  __int64 v3; // rbx
  void *v4; // rax

  v2 = *(__int64 ***)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 464) + 8LL);
  v3 = **v2;
  v4 = (void *)ReferenceDwmApiPort(*v2);
  return (int)DwmAsyncMagnSetDesktopMagnifierOffsetsDWMUpdated(v4, v3, a1) >= 0;
}
