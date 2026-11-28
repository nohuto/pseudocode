/*
 * XREFs of sub_18006F844 @ 0x18006F844
 * Callers:
 *     sub_18006F784 @ 0x18006F784 (sub_18006F784.c)
 *     sub_1800AA078 @ 0x1800AA078 (sub_1800AA078.c)
 *     sub_1800AB3C0 @ 0x1800AB3C0 (sub_1800AB3C0.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006F900 @ 0x18006F900 (sub_18006F900.c)
 */

__int64 __fastcall sub_18006F844(__int64 a1, void *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rbx
  LSTATUS ValueW; // eax
  unsigned int v9; // edi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+58h] [rbp+10h] BYREF

  hkey = 0LL;
  sub_18001AA0C(&hkey, 0LL);
  v4 = sub_18006F900(a1, 1LL, &hkey);
  v5 = v4;
  if ( v4 == -2147024894 )
  {
    if ( hkey )
      RegCloseKey(hkey);
    return 2147942402LL;
  }
  else if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      344,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v4,
      "OpenSystemAppDataRoamingSubkey");
    if ( hkey )
      RegCloseKey(hkey);
    return v5;
  }
  else
  {
    v6 = hkey;
    pcbData = 8;
    ValueW = RegGetValueW(hkey, 0LL, L"WnfStateName", 8u, 0LL, a2, &pcbData);
    if ( ValueW )
    {
      v9 = sub_180015AB8(
             (int)retaddr,
             355,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             ValueW,
             "RegGetValue");
      if ( v6 )
        RegCloseKey(v6);
      return v9;
    }
    else
    {
      if ( v6 )
        RegCloseKey(v6);
      return 0LL;
    }
  }
}
