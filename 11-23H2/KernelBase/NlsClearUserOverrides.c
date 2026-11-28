/*
 * XREFs of NlsClearUserOverrides @ 0x1801372E0
 * Callers:
 *     NlsUpdateLocale @ 0x180137750 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     OpenRegistryInternationalKey @ 0x18005CF74 (OpenRegistryInternationalKey.c)
 *     NlsSetSingleOverride @ 0x18013754C (NlsSetSingleOverride.c)
 *     NlsClearAndSpinCache @ 0x18014197C (NlsClearAndSpinCache.c)
 */

__int64 NlsClearUserOverrides()
{
  __int64 result; // rax
  HANDLE v1; // rbx
  __int64 NamedLocaleHashNode; // rax
  __int64 v3; // rbx
  HANDLE v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  HANDLE *CurrentNlsCache; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp+8h] BYREF

  KeyHandle = 0LL;
  result = OpenRegistryInternationalKey(&KeyHandle, 0x2001Fu);
  if ( (_DWORD)result )
  {
    v1 = KeyHandle;
    RtlInitUnicodeString(&DestinationString, L"Currencies");
    NtDeleteValueKey(v1, &DestinationString);
    NamedLocaleHashNode = GetNamedLocaleHashNode(0LL, 0);
    v3 = NamedLocaleHashNode;
    if ( NamedLocaleHashNode )
    {
      NlsSetSingleOverride(NamedLocaleHashNode, 4105LL);
      NlsSetSingleOverride(v3, 40LL);
      NlsSetSingleOverride(v3, 41LL);
      NlsSetSingleOverride(v3, 4099LL);
      NlsSetSingleOverride(v3, 31LL);
      NlsSetSingleOverride(v3, 32LL);
      NlsSetSingleOverride(v3, 4102LL);
      NlsSetSingleOverride(v3, 20LL);
      NlsSetSingleOverride(v3, 27LL);
      NlsSetSingleOverride(v3, 28LL);
      NlsSetSingleOverride(v3, 25LL);
      NlsSetSingleOverride(v3, 14LL);
      NlsSetSingleOverride(v3, 22LL);
      NlsSetSingleOverride(v3, 15LL);
      NlsSetSingleOverride(v3, 23LL);
      NlsSetSingleOverride(v3, 12LL);
      NlsSetSingleOverride(v3, 17LL);
      NlsSetSingleOverride(v3, 18LL);
      NlsSetSingleOverride(v3, 4112LL);
      NlsSetSingleOverride(v3, 19LL);
      NlsSetSingleOverride(v3, 4116LL);
      NlsSetSingleOverride(v3, 13LL);
      NlsSetSingleOverride(v3, 4108LL);
      NlsSetSingleOverride(v3, 4109LL);
      NlsSetSingleOverride(v3, 16LL);
      NlsSetSingleOverride(v3, 24LL);
      NlsSetSingleOverride(v3, 80LL);
      NlsSetSingleOverride(v3, 81LL);
      NlsSetSingleOverride(v3, 4106LL);
      NlsSetSingleOverride(v3, 121LL);
      NlsSetSingleOverride(v3, 1073741827LL);
      NlsSetSingleOverride(v3, 1073741829LL);
    }
    v4 = KeyHandle;
    RtlInitUnicodeString(&DestinationString, L"sCountry");
    NtDeleteValueKey(v4, &DestinationString);
    NtClose(KeyHandle);
    CurrentNlsCache = GetCurrentNlsCache(v6, v5, v7);
    NlsClearAndSpinCache(CurrentNlsCache);
    return 1LL;
  }
  return result;
}
