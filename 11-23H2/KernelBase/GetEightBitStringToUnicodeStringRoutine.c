/*
 * XREFs of GetEightBitStringToUnicodeStringRoutine @ 0x180088D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS (__stdcall *GetEightBitStringToUnicodeStringRoutine())(PUNICODE_STRING DestinationString, PCANSI_STRING SourceString, BOOLEAN AllocateDestinationString)
{
  return pfnEightBitStringToUnicodeString;
}
