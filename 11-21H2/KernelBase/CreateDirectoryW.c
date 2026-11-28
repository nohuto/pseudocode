/*
 * XREFs of CreateDirectoryW @ 0x18003E670
 * Callers:
 *     CreateDirectoryA @ 0x18008F4A0 (CreateDirectoryA.c)
 *     CreateDirectoryFromAppW @ 0x1800FDB70 (CreateDirectoryFromAppW.c)
 * Callees:
 *     InternalCreateDirectoryW @ 0x18003E6A0 (InternalCreateDirectoryW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall CreateDirectoryW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  if ( (unsigned int)InternalCreateDirectoryW(lpPathName) || !GetLastError() )
    return 1;
  IsBrokeredCreateDirectoryWPresent();
  return 0;
}
