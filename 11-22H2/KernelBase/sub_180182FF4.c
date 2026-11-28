/*
 * XREFs of sub_180182FF4 @ 0x180182FF4
 * Callers:
 *     sub_180182B7C @ 0x180182B7C (sub_180182B7C.c)
 * Callees:
 *     sub_180182F48 @ 0x180182F48 (sub_180182F48.c)
 *     sub_180183040 @ 0x180183040 (sub_180183040.c)
 */

WCHAR *__fastcall sub_180182FF4(COMPUTER_NAME_FORMAT NameType)
{
  WCHAR *result; // rax

  result = (WCHAR *)sub_180183040();
  if ( result )
  {
    if ( *result )
      return result;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, result);
  }
  return sub_180182F48(NameType);
}
