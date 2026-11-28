/*
 * XREFs of sub_180154218 @ 0x180154218
 * Callers:
 *     ResetState @ 0x180152290 (ResetState.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018B4C @ 0x180018B4C (sub_180018B4C.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18005F130 (RegDeleteValueW.c)
 *     sub_180153B28 @ 0x180153B28 (sub_180153B28.c)
 *     sub_1801543B8 @ 0x1801543B8 (sub_1801543B8.c)
 */

__int64 __fastcall sub_180154218(_RTL_SRWLOCK *a1)
{
  int v2; // ebx
  int v3; // eax
  int v4; // esi
  int v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // esi
  int v9; // eax
  int v10; // esi
  HKEY Ptr; // rcx
  LSTATUS v12; // eax
  signed int v13; // edi
  _QWORD v15[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  int v17; // [rsp+50h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+28h] BYREF

  v17 = 1;
  v2 = 0;
  do
  {
    v15[0] = a1;
    v15[1] = &v17;
    v3 = sub_180153B28((__int64)v15);
    v4 = v3;
    if ( v3 < 0 )
    {
      sub_180015C60((int)retaddr, 653, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v3);
      if ( v2 >= 0 )
        v2 = v4;
    }
    ++v17;
  }
  while ( v17 < 5 );
  v5 = sub_1801543B8(a1, 1LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_180015C60((int)retaddr, 661, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v5);
    if ( v2 >= 0 )
      v2 = v6;
  }
  v7 = sub_1801543B8(a1, 2LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_180015C60((int)retaddr, 668, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v7);
    if ( v2 >= 0 )
      v2 = v8;
  }
  if ( !a1[22].Ptr )
  {
    hKey = 0LL;
    sub_18001AA0C(&hKey, 0LL);
    v9 = sub_180018B4C(a1, 2u, (__int64)&hKey);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_180015C60((int)retaddr, 678, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v9);
      if ( v2 >= 0 )
        v2 = v10;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  Ptr = (HKEY)a1[22].Ptr;
  if ( Ptr )
  {
    v12 = RegDeleteValueW(Ptr, L"Version");
    v13 = v12;
    if ( v12 > 0 )
      v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v13 < 0 )
    {
      sub_180015C60((int)retaddr, 687, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v13);
      if ( v13 != -2147024894 )
      {
        if ( v2 >= 0 )
          v2 = v13;
        goto LABEL_26;
      }
    }
  }
  if ( v2 < 0 )
  {
LABEL_26:
    sub_180013598((int)retaddr, 692, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v2);
    return (unsigned int)v2;
  }
  return 0LL;
}
