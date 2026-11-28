/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180012630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_18033AA68);
  if ( hHandle )
    CloseHandle(hHandle);
}
