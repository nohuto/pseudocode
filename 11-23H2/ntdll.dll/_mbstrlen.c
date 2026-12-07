/*
 * XREFs of _mbstrlen
 * Callers:
 *     mbstowcs
 * Callees:
 *     RtlAnsiCharToUnicodeChar
 */

size_t __cdecl mbstrlen(const char *String)
{
  PUCHAR SourceCharacter; // [rsp+30h] [rbp+8h] BYREF

  SourceCharacter = (PUCHAR)String;
  while ( RtlAnsiCharToUnicodeChar(&SourceCharacter) )
  {
    ;
  }
  return SourceCharacter - (PUCHAR)String - 1;
}
