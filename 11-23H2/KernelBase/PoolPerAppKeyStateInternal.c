/*
 * XREFs of PoolPerAppKeyStateInternal @ 0x180147A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PoolPerAppKeyStateInternal()
{
  char EventInformation; // [rsp+40h] [rbp+8h] BYREF
  int v1; // [rsp+44h] [rbp+Ch]

  if ( dword_180378C9C )
  {
    RtlRunOnceExecuteOnce(&g_ProcessAppKeyEventInit, (PRTL_RUN_ONCE_INIT_FN)ProcessAppKeyEventInitFn, 0LL, 0LL);
    if ( NtQueryEvent(g_ProcessAppKeyEvent, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0 && v1 == 1 )
    {
      NtResetEvent(g_ProcessAppKeyEvent, 0LL);
      _InterlockedCompareExchange(&dword_180378C9C, 0, 1);
    }
  }
}
