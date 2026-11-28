/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x18010A080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_180756428);
  if ( hHandle )
    CloseHandle(hHandle);
}
