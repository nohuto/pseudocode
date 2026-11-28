/*
 * XREFs of sub_18001AB10 @ 0x18001AB10
 * Callers:
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     sub_18001AEC0 @ 0x18001AEC0 (sub_18001AEC0.c)
 *     sub_1800FD97A @ 0x1800FD97A (sub_1800FD97A.c)
 *     sub_180160778 @ 0x180160778 (sub_180160778.c)
 * Callees:
 *     sub_18001AEC0 @ 0x18001AEC0 (sub_18001AEC0.c)
 */

NTSTATUS __fastcall sub_18001AB10(PSID Sid, PWCH *a2, int *a3)
{
  NTSTATUS result; // eax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !Sid )
    return sub_18001AEC0();
  UnicodeString = 0LL;
  result = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( result >= 0 )
  {
    *a2 = UnicodeString.Buffer;
    if ( a3 )
      *a3 = UnicodeString.Length >> 1;
  }
  return result;
}
