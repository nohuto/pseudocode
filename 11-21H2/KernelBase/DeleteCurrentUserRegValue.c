/*
 * XREFs of DeleteCurrentUserRegValue @ 0x1801039D0
 * Callers:
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1801066A8 (SetUserInfo.c)
 *     TouchRegValue @ 0x180106A20 (TouchRegValue.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x180036BD4 (OpenRegistryInternationalKey.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

__int64 __fastcall DeleteCurrentUserRegValue(PCWSTR SourceString)
{
  HANDLE v3; // rbx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&KeyHandle, 0x2001Fu) )
    return 0LL;
  v3 = KeyHandle;
  RtlInitUnicodeString(&DestinationString, SourceString);
  LODWORD(v3) = NtDeleteValueKey(v3, &DestinationString);
  NtClose(KeyHandle);
  if ( (int)v3 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
