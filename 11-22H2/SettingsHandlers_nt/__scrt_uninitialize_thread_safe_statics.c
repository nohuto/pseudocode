/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x18000FC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_180381D90);
  if ( hHandle )
    CloseHandle(hHandle);
}
