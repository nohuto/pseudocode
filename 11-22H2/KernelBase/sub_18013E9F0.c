/*
 * XREFs of sub_18013E9F0 @ 0x18013E9F0
 * Callers:
 *     NlsUpdateLocale @ 0x18013EE60 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18005D084 @ 0x18005D084 (sub_18005D084.c)
 *     sub_18013EC5C @ 0x18013EC5C (sub_18013EC5C.c)
 *     sub_18014908C @ 0x18014908C (sub_18014908C.c)
 */

__int64 sub_18013E9F0()
{
  __int64 result; // rax
  HANDLE v1; // rbx
  __int64 NamedLocaleHashNode; // rax
  __int64 v3; // rbx
  HANDLE v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  HANDLE *v8; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp+8h] BYREF

  KeyHandle = 0LL;
  result = sub_18005D084(&KeyHandle, 0x2001Fu);
  if ( (_DWORD)result )
  {
    v1 = KeyHandle;
    RtlInitUnicodeString(&DestinationString, L"Currencies");
    NtDeleteValueKey(v1, &DestinationString);
    NamedLocaleHashNode = GetNamedLocaleHashNode(0LL, 0);
    v3 = NamedLocaleHashNode;
    if ( NamedLocaleHashNode )
    {
      sub_18013EC5C(NamedLocaleHashNode, 4105LL);
      sub_18013EC5C(v3, 40LL);
      sub_18013EC5C(v3, 41LL);
      sub_18013EC5C(v3, 4099LL);
      sub_18013EC5C(v3, 31LL);
      sub_18013EC5C(v3, 32LL);
      sub_18013EC5C(v3, 4102LL);
      sub_18013EC5C(v3, 20LL);
      sub_18013EC5C(v3, 27LL);
      sub_18013EC5C(v3, 28LL);
      sub_18013EC5C(v3, 25LL);
      sub_18013EC5C(v3, 14LL);
      sub_18013EC5C(v3, 22LL);
      sub_18013EC5C(v3, 15LL);
      sub_18013EC5C(v3, 23LL);
      sub_18013EC5C(v3, 12LL);
      sub_18013EC5C(v3, 17LL);
      sub_18013EC5C(v3, 18LL);
      sub_18013EC5C(v3, 4112LL);
      sub_18013EC5C(v3, 19LL);
      sub_18013EC5C(v3, 4116LL);
      sub_18013EC5C(v3, 13LL);
      sub_18013EC5C(v3, 4108LL);
      sub_18013EC5C(v3, 4109LL);
      sub_18013EC5C(v3, 16LL);
      sub_18013EC5C(v3, 24LL);
      sub_18013EC5C(v3, 80LL);
      sub_18013EC5C(v3, 81LL);
      sub_18013EC5C(v3, 4106LL);
      sub_18013EC5C(v3, 121LL);
      sub_18013EC5C(v3, 1073741827LL);
      sub_18013EC5C(v3, 1073741829LL);
    }
    v4 = KeyHandle;
    RtlInitUnicodeString(&DestinationString, L"sCountry");
    NtDeleteValueKey(v4, &DestinationString);
    NtClose(KeyHandle);
    v8 = sub_180039910(v6, v5, v7);
    sub_18014908C(v8);
    return 1LL;
  }
  return result;
}
