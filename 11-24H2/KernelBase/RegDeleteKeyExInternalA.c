/*
 * XREFs of RegDeleteKeyExInternalA @ 0x1800A8A00
 * Callers:
 *     RegDeleteKeyExA @ 0x1800A89E0 (RegDeleteKeyExA.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x1800A9C80 (RegDeleteKeyExInternalW.c)
 */

__int64 __fastcall RegDeleteKeyExInternalA(__int64 a1, const CHAR *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v7; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  if ( !a2 )
    return 87LL;
  if ( RtlCreateUnicodeStringFromAsciiz(&UnicodeString, a2) )
  {
    v7 = RegDeleteKeyExInternalW(a1, UnicodeString.Buffer, a3, a4);
    RtlFreeUnicodeString(&UnicodeString);
  }
  else
  {
    return RtlNtStatusToDosError(-1073741801);
  }
  return v7;
}
