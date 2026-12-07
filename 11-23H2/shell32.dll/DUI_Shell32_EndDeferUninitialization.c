/*
 * XREFs of ?DUI_Shell32_EndDeferUninitialization@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ
 *     ?_DUI_ShellStyleSheet_UninitThreadIfPossible@@YAXXZ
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
