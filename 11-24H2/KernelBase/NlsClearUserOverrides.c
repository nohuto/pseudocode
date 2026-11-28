/*
 * XREFs of NlsClearUserOverrides @ 0x1801148AC
 * Callers:
 *     NlsUpdateLocale @ 0x1800B5920 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     NlsSetSingleOverride @ 0x180056938 (NlsSetSingleOverride.c)
 *     NlsClearAndSpinCache @ 0x1800574B8 (NlsClearAndSpinCache.c)
 *     OpenRegistryInternationalKey @ 0x18005C6FC (OpenRegistryInternationalKey.c)
 *     DeleteRegValue @ 0x180124680 (DeleteRegValue.c)
 */

__int64 NlsClearUserOverrides()
{
  __int64 result; // rax
  __int64 NamedLocaleHashNode; // rax
  __int64 v2; // rbx
  HANDLE *CurrentNlsCache; // rax
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  Handle = 0LL;
  result = OpenRegistryInternationalKey(&Handle, 0x2001Fu);
  if ( (_DWORD)result )
  {
    DeleteRegValue(Handle);
    NamedLocaleHashNode = GetNamedLocaleHashNode(0LL, 0);
    v2 = NamedLocaleHashNode;
    if ( NamedLocaleHashNode )
    {
      NlsSetSingleOverride(NamedLocaleHashNode, 0x1009u);
      NlsSetSingleOverride(v2, 0x28u);
      NlsSetSingleOverride(v2, 0x29u);
      NlsSetSingleOverride(v2, 0x1003u);
      NlsSetSingleOverride(v2, 0x1Fu);
      NlsSetSingleOverride(v2, 0x20u);
      NlsSetSingleOverride(v2, 0x1006u);
      NlsSetSingleOverride(v2, 0x14u);
      NlsSetSingleOverride(v2, 0x1Bu);
      NlsSetSingleOverride(v2, 0x1Cu);
      NlsSetSingleOverride(v2, 0x19u);
      NlsSetSingleOverride(v2, 0xEu);
      NlsSetSingleOverride(v2, 0x16u);
      NlsSetSingleOverride(v2, 0xFu);
      NlsSetSingleOverride(v2, 0x17u);
      NlsSetSingleOverride(v2, 0xCu);
      NlsSetSingleOverride(v2, 0x11u);
      NlsSetSingleOverride(v2, 0x12u);
      NlsSetSingleOverride(v2, 0x1010u);
      NlsSetSingleOverride(v2, 0x13u);
      NlsSetSingleOverride(v2, 0x1014u);
      NlsSetSingleOverride(v2, 0xDu);
      NlsSetSingleOverride(v2, 0x100Cu);
      NlsSetSingleOverride(v2, 0x100Du);
      NlsSetSingleOverride(v2, 0x10u);
      NlsSetSingleOverride(v2, 0x18u);
      NlsSetSingleOverride(v2, 0x50u);
      NlsSetSingleOverride(v2, 0x51u);
      NlsSetSingleOverride(v2, 0x100Au);
      NlsSetSingleOverride(v2, 0x79u);
      NlsSetSingleOverride(v2, 0x40000003u);
      NlsSetSingleOverride(v2, 0x40000005u);
    }
    DeleteRegValue(Handle);
    NtClose(Handle);
    CurrentNlsCache = GetCurrentNlsCache();
    NlsClearAndSpinCache((__int64)CurrentNlsCache);
    return 1LL;
  }
  return result;
}
