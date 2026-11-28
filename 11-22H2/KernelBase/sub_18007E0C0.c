/*
 * XREFs of sub_18007E0C0 @ 0x18007E0C0
 * Callers:
 *     sub_18007DF0C @ 0x18007DF0C (sub_18007DF0C.c)
 * Callees:
 *     <none>
 */

const UNICODE_STRING *__fastcall sub_18007E0C0(PCUNICODE_STRING String2)
{
  const UNICODE_STRING *i; // rbx

  if ( qword_1803834A8 && !RtlCompareUnicodeString((PCUNICODE_STRING)(qword_1803834A8 + 16), String2, 1u) )
    return (const UNICODE_STRING *)qword_1803834A8;
  for ( i = (const UNICODE_STRING *)off_180380200; ; i = *(const UNICODE_STRING **)&i->Length )
  {
    if ( i == (const UNICODE_STRING *)&off_180380200 )
      return 0LL;
    if ( !RtlCompareUnicodeString(i + 1, String2, 1u) )
      break;
  }
  qword_1803834A8 = (__int64)i;
  return i;
}
