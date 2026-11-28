/*
 * XREFs of PciUnicodeStringStrStr @ 0x1C0053C90
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     <none>
 */

char __fastcall PciUnicodeStringStrStr(unsigned __int16 *a1, const UNICODE_STRING *a2)
{
  unsigned int v2; // r8d
  unsigned __int16 v3; // bx
  unsigned int Length; // edx
  int v6; // edi
  UNICODE_STRING String2; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  v3 = 0;
  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  Length = a2->Length;
  if ( (unsigned __int16)v2 < (unsigned __int16)Length )
    return 0;
  String2.Buffer = (wchar_t *)*((_QWORD *)a1 + 1);
  String2.MaximumLength = a1[1];
  v6 = (v2 >> 1) - (Length >> 1);
  String2.Length = Length;
  if ( v6 < 0 )
    return 0;
  while ( !RtlEqualUnicodeString(a2, &String2, 1u) )
  {
    ++String2.Buffer;
    ++v3;
    String2.MaximumLength -= 2;
    if ( v3 > v6 )
      return 0;
  }
  return 1;
}
