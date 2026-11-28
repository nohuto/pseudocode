/*
 * XREFs of SetPersistedRegistryString @ 0x18012D5B0
 * Callers:
 *     <none>
 * Callees:
 *     SetPersistedRegistryValue @ 0x18012D620 (SetPersistedRegistryValue.c)
 */

__int64 __fastcall SetPersistedRegistryString(wchar_t *Source, __int64 a2, __int64 a3, wchar_t *a4)
{
  int v6; // eax

  v6 = wcslen(a4);
  return SetPersistedRegistryValue(Source, (BYTE *)a4, 2 * v6 + 2);
}
