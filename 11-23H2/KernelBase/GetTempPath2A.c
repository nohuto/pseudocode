/*
 * XREFs of GetTempPath2A @ 0x180179510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __cdecl GetTempPath2A(DWORD BufferLength, LPSTR Buffer)
{
  return GetTempPathFamilyUnicodeToAnsiHelper(BufferLength, (__int64)Buffer, 1);
}
