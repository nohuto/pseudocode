/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x1800EF570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_180825400);
  if ( hHandle )
    CloseHandle(hHandle);
}
