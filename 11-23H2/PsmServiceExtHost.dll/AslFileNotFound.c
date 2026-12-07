/*
 * XREFs of AslFileNotFound
 * Callers:
 *     AslFileMappingCreate
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall AslFileNotFound(int a1)
{
  return a1 == -1073741766 || a1 == -1073741772 || a1 == -1073741620;
}
