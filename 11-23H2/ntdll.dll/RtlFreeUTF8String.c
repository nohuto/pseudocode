/*
 * XREFs of RtlFreeUTF8String
 * Callers:
 *     <none>
 * Callees:
 *     NtdllpFreeStringRoutine
 */

void RtlFreeUTF8String(PUTF8_STRING Utf8String)
{
  char *Buffer; // rcx

  Buffer = Utf8String->Buffer;
  if ( Buffer )
  {
    NtdllpFreeStringRoutine(Buffer);
    *Utf8String = 0LL;
  }
}
