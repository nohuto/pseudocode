/*
 * XREFs of ?vClearIncludeSprites@SURFACE@@SAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     W32GetThreadWin32Thread
 */

void SURFACE::vClearIncludeSprites(void)
{
  __int64 ThreadWin32Thread; // rax

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    *(_DWORD *)(ThreadWin32Thread + 328) &= ~2u;
  }
}
