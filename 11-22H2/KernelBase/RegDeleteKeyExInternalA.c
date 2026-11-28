/*
 * XREFs of RegDeleteKeyExInternalA @ 0x18014F2B0
 * Callers:
 *     RegDeleteKeyExA @ 0x18014F290 (RegDeleteKeyExA.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18005E6E0 (RegDeleteKeyExInternalW.c)
 */

__int64 __fastcall RegDeleteKeyExInternalA(HKEY a1, const CHAR *a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned int v9; // ebx
  _UNICODE_STRING Destination; // [rsp+30h] [rbp-18h] BYREF

  if ( !a2 )
    return 87LL;
  if ( RtlCreateUnicodeStringFromAsciiz(&Destination, a2) )
  {
    v9 = RegDeleteKeyExInternalW(a1, Destination.Buffer, a3, a4, a5);
    RtlFreeUnicodeString(&Destination);
  }
  else
  {
    return RtlNtStatusToDosError(-1073741801);
  }
  return v9;
}
