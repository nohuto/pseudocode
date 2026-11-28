/*
 * XREFs of QueryActCtxW @ 0x180082660
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B30DC @ 0x1800B30DC (sub_1800B30DC.c)
 */

BOOL __stdcall QueryActCtxW(
        DWORD dwFlags,
        HANDLE hActCtx,
        PVOID pvSubInstance,
        ULONG ulInfoClass,
        PVOID pvBuffer,
        SIZE_T cbBuffer,
        SIZE_T *pcbWrittenOrRequired)
{
  if ( (unsigned __int8)sub_1800B30DC() )
    return QueryActCtxWWorker(dwFlags, hActCtx, pvSubInstance, ulInfoClass, pvBuffer, cbBuffer, pcbWrittenOrRequired);
  sub_18002BF60(-1073741822);
  return 0;
}
