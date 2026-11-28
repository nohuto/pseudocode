/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x1800612E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_180407880);
  if ( hHandle )
    CloseHandle(hHandle);
}
