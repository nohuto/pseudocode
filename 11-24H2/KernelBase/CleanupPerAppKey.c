/*
 * XREFs of CleanupPerAppKey @ 0x1800538F8
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFD0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

__int64 CleanupPerAppKey()
{
  if ( g_ProcessAppKeyEvent )
  {
    NtClose(g_ProcessAppKeyEvent);
    g_ProcessAppKeyEvent = 0LL;
  }
  RtlRunOnceInitialize(&g_ProcessAppKeyEventInit);
  return 1LL;
}
