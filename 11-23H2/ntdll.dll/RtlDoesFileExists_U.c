/*
 * XREFs of RtlDoesFileExists_U
 * Callers:
 *     <none>
 * Callees:
 *     RtlDoesFileExists_UEx
 */

BOOLEAN RtlDoesFileExists_U(PCWSTR FileName)
{
  return RtlDoesFileExists_UEx(FileName, 1);
}
