/*
 * XREFs of UnicodeOnlyLocalesAreUTF8 @ 0x1800C60D8
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 * Callees:
 *     OpenCodePageKey @ 0x1800C6250 (OpenCodePageKey.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 UnicodeOnlyLocalesAreUTF8()
{
  __int16 v0; // cx
  unsigned int v1; // edi
  HANDLE v3; // rbx
  NTSTATUS v4; // eax
  int v5; // r8d
  ULONG DestinationString; // [rsp+38h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString_8; // [rsp+40h] [rbp-C8h] BYREF
  __int64 KeyValueInformation; // [rsp+54h] [rbp-B4h] BYREF
  int v9; // [rsp+5Ch] [rbp-ACh]
  unsigned int v10; // [rsp+60h] [rbp-A8h]

  v0 = word_1803AFC4C;
  v1 = 0;
  if ( !word_1803AFC4C )
  {
    if ( !(unsigned int)OpenCodePageKey() )
      goto LABEL_8;
    v3 = hCodePageKey;
    DestinationString = 0;
    DestinationString_8 = 0LL;
    RtlInitUnicodeString(&DestinationString_8, L"AllowDeprecatedCP");
    memset_0((char *)&KeyValueInformation + 4, 0, 0x214uLL);
    v4 = NtQueryValueKey(
           v3,
           &DestinationString_8,
           KeyValueFullInformation,
           (char *)&KeyValueInformation + 4,
           0x214u,
           &DestinationString);
    if ( v9 != 4 )
      goto LABEL_8;
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    if ( v5 >= 0 )
      v0 = (*(_DWORD *)((char *)&KeyValueInformation + v10 + 4) == 1111573537) + 1;
    else
LABEL_8:
      v0 = 1;
    word_1803AFC4C = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
