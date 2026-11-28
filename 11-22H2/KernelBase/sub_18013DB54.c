/*
 * XREFs of sub_18013DB54 @ 0x18013DB54
 * Callers:
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 *     sub_180140B30 @ 0x180140B30 (sub_180140B30.c)
 *     sub_180140E64 @ 0x180140E64 (sub_180140E64.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18005D084 @ 0x18005D084 (sub_18005D084.c)
 */

__int64 __fastcall sub_18013DB54(PCWSTR SourceString)
{
  HANDLE v3; // rbx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  if ( !(unsigned int)sub_18005D084(&KeyHandle, 0x2001Fu) )
    return 0LL;
  v3 = KeyHandle;
  RtlInitUnicodeString(&DestinationString, SourceString);
  LODWORD(v3) = NtDeleteValueKey(v3, &DestinationString);
  NtClose(KeyHandle);
  if ( (int)v3 < 0 )
  {
    RtlSetLastWin32Error(0xCu);
    return 0LL;
  }
  return 1LL;
}
