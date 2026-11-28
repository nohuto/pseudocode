/*
 * XREFs of sub_18001AB78 @ 0x18001AB78
 * Callers:
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     sub_1800FD97A @ 0x1800FD97A (sub_1800FD97A.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18001AB78(PCWSTR SourceString)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( SourceString )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    RtlFreeUnicodeString(&DestinationString);
  }
}
