/*
 * XREFs of sub_180153F30 @ 0x180153F30
 * Callers:
 *     GetStateVersion @ 0x180152030 (GetStateVersion.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_180018B4C @ 0x180018B4C (sub_180018B4C.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1801528AC @ 0x1801528AC (sub_1801528AC.c)
 */

__int64 __fastcall sub_180153F30(_RTL_SRWLOCK *a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  int v8; // eax
  HKEY Ptr; // rcx
  LSTATUS ValueW; // eax
  LSTATUS v11; // ebx
  unsigned int v12; // edx
  DWORD pdwType[4]; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  int pvData; // [rsp+78h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+38h] BYREF

  if ( !a2 )
  {
    v6 = -2147024809;
    sub_180013598(
      (int)retaddr,
      376,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024809);
    return v6;
  }
  if ( !a1[22].Ptr )
  {
    hKey = 0LL;
    sub_18001AA0C(&hKey, 0LL);
    v8 = sub_180018B4C(a1, 2u, (__int64)&hKey);
    v6 = v8;
    if ( v8 < 0 )
    {
      sub_180013598((int)retaddr, 381, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v8);
      if ( hKey )
        RegCloseKey(hKey);
      return v6;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  Ptr = (HKEY)a1[22].Ptr;
  pdwType[0] = 0;
  pvData = 0;
  LODWORD(hKey) = 4;
  ValueW = RegGetValueW(Ptr, 0LL, L"Version", 0x10u, pdwType, &pvData, (LPDWORD)&hKey);
  v11 = ValueW;
  if ( !ValueW )
  {
    *a2 = pvData;
    if ( a3 )
      *a3 = 1;
    return 0LL;
  }
  if ( ValueW == 2 )
  {
    *a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  if ( ValueW > 0 )
    v12 = (unsigned __int16)ValueW | 0x80070000;
  else
    v12 = ValueW;
  sub_1801528AC((__int64)L"StateSpace::GetStateVersion", v12);
  return sub_180015AB8(
           (int)retaddr,
           408,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           15801,
           "RegGetValue 0x%0x",
           v11);
}
