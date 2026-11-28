/*
 * XREFs of MiniDumpWriteDump @ 0x180097190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall MiniDumpWriteDump(
        HANDLE hProcess,
        DWORD ProcessId,
        HANDLE hFile,
        MINIDUMP_TYPE DumpType,
        PMINIDUMP_EXCEPTION_INFORMATION ExceptionParam,
        PMINIDUMP_USER_STREAM_INFORMATION UserStreamParam,
        PMINIDUMP_CALLBACK_INFORMATION CallbackParam)
{
  return 0;
}
