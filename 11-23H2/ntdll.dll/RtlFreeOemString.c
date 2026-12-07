/*
 * XREFs of RtlFreeOemString
 * Callers:
 *     <none>
 * Callees:
 *     NtdllpFreeStringRoutine
 */

void __stdcall RtlFreeOemString(POEM_STRING OemString)
{
  char *Buffer; // rcx

  Buffer = OemString->Buffer;
  if ( Buffer )
  {
    NtdllpFreeStringRoutine(Buffer);
  }
}
