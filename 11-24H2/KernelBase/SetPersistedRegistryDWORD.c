/*
 * XREFs of SetPersistedRegistryDWORD @ 0x18012D580
 * Callers:
 *     <none>
 * Callees:
 *     SetPersistedRegistryValue @ 0x18012D620 (SetPersistedRegistryValue.c)
 */

__int64 __fastcall SetPersistedRegistryDWORD(wchar_t *a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  return SetPersistedRegistryValue(a1, (BYTE *)&v5, 4u);
}
