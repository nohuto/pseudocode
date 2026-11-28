/*
 * XREFs of GetTempPath2A @ 0x180180B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __cdecl GetTempPath2A(DWORD BufferLength, LPSTR Buffer)
{
  return sub_1800AB4D0(BufferLength, (__int64)Buffer, 1);
}
