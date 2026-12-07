/*
 * XREFs of RtlFreeAnsiString
 * Callers:
 *     <none>
 * Callees:
 *     NtdllpFreeStringRoutine
 */

void __stdcall RtlFreeAnsiString(PANSI_STRING AnsiString)
{
  char *Buffer; // rcx

  Buffer = AnsiString->Buffer;
  if ( Buffer )
  {
    NtdllpFreeStringRoutine(Buffer);
    *AnsiString = 0LL;
  }
}
