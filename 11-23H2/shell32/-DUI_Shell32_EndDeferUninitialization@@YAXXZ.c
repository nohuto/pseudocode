/*
 * XREFs of ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x180035AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x1800355F8 (-_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ.c)
 *     ?_DUI_ShellStyleSheet_UninitThreadIfPossible@@YAXXZ @ 0x180036048 (-_DUI_ShellStyleSheet_UninitThreadIfPossible@@YAXXZ.c)
 */

void DUI_Shell32_EndDeferUninitialization(void)
{
  char *Value; // rax

  Value = (char *)TlsGetValue(g_tlsDUIDeferUninitialization);
  TlsSetValue(g_tlsDUIDeferUninitialization, Value - 1);
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  --g_cDirectUIDeferred;
  if ( g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
    _DUI_ShellStyleSheet_UninitThreadIfPossible();
    _DUI_ShellStyleSheet_UninitProcessIfPossible();
  }
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
}
