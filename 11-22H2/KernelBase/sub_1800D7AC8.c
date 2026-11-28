/*
 * XREFs of sub_1800D7AC8 @ 0x1800D7AC8
 * Callers:
 *     sub_1800D77B0 @ 0x1800D77B0 (sub_1800D77B0.c)
 *     sub_1800E5490 @ 0x1800E5490 (sub_1800E5490.c)
 * Callees:
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     GetPersistedRegistryLocationW @ 0x18006B600 (GetPersistedRegistryLocationW.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

WCHAR *__fastcall sub_1800D7AC8(WCHAR *a1, _WORD *a2)
{
  int v4; // eax
  int v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( (GetPersistedRegistryLocationW(L"TipRootKey", L"SYSTEM\\Software\\Microsoft\\TIP", a1, 0x208u, 0LL) & 0x80000000) != 0 )
    *a1 = 0;
  if ( a2 && *a2 && *a1 )
  {
    v4 = sub_180043EBC(a1, 260LL, (__int64)L"\\");
    if ( v4 < 0 )
      sub_180151A94(
        retaddr,
        99LL,
        "OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tip_api_storage.h",
        (unsigned int)v4);
    v5 = sub_180043EBC(a1, 260LL, (__int64)a2);
    if ( v5 < 0 )
      sub_180151A94(
        retaddr,
        100LL,
        "OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tip_api_storage.h",
        (unsigned int)v5);
  }
  return a1;
}
