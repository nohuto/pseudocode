/*
 * XREFs of sub_18001A434 @ 0x18001A434
 * Callers:
 *     sub_1800192C8 @ 0x1800192C8 (sub_1800192C8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001A5A8 @ 0x18001A5A8 (sub_18001A5A8.c)
 *     sub_18001A870 @ 0x18001A870 (sub_18001A870.c)
 */

__int64 __fastcall sub_18001A434(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *v9; // rsi
  int v10; // edi
  _DWORD *v11; // r8
  int v12; // edx
  int v14; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v16; // [rsp+60h] [rbp+18h] BYREF

  if ( !a3 )
  {
    v14 = 194;
LABEL_11:
    sub_180013598(
      (int)retaddr,
      v14,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( !a4 )
  {
    v14 = 195;
    goto LABEL_11;
  }
  v9 = a5;
  if ( !a5 )
  {
    v14 = 196;
    goto LABEL_11;
  }
  v10 = sub_18001A870(a2);
  if ( v10 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      198,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v10,
      "ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)v10;
  }
  v16 = 0LL;
  v10 = sub_18001A5A8(a1, a2, &v16);
  if ( v10 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      202,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v10,
      "FindSetting %ws",
      a2);
    return (unsigned int)v10;
  }
  v11 = v16;
  if ( !v16 )
    return 2147946712LL;
  *a3 = v16[1];
  v12 = v11[2];
  *a4 = *v11 - 2 * v12 - 14;
  *v9 = (char *)v11 + 2 * (unsigned int)(v12 + 1) + 12;
  return 0LL;
}
