/*
 * XREFs of AppXGetPackageSid @ 0x18000E4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000E7F0 @ 0x18000E7F0 (sub_18000E7F0.c)
 *     sub_18000EBC8 @ 0x18000EBC8 (sub_18000EBC8.c)
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180162C78 @ 0x180162C78 (sub_180162C78.c)
 */

__int64 __fastcall AppXGetPackageSid(__int64 a1, PVOID *a2)
{
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int v6; // eax
  PVOID *v7; // rbx
  int v8; // eax
  unsigned int v9; // esi
  PVOID v10; // rcx
  PVOID v11; // rcx
  HKEY v12; // rcx
  PVOID v14; // [rsp+40h] [rbp-30h] BYREF
  PVOID v15; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-20h] BYREF
  char v17; // [rsp+60h] [rbp-10h] BYREF
  PVOID P; // [rsp+68h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+18h]
  char v20; // [rsp+98h] [rbp+28h] BYREF
  char v21; // [rsp+A0h] [rbp+30h] BYREF
  PVOID v22; // [rsp+A8h] [rbp+38h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v3 = sub_18000E7F0(a1, v16);
  v5 = v3;
  if ( v3 < 0 )
  {
    sub_180015C60(retaddr, 200LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", (unsigned int)v3);
    return v5;
  }
  v14 = 0LL;
  v22 = 0LL;
  v15 = 0LL;
  v6 = sub_18000EBC8(0LL, v4, &v22);
  v5 = v6;
  if ( v6 < 0 )
  {
    sub_180015C60(retaddr, 209LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", (unsigned int)v6);
    AppXFreeMemory_0(0LL);
    sub_180162C78(&v22);
    AppXFreeMemory_0(0LL);
    return v5;
  }
  v7 = (PVOID *)v22;
  v8 = sub_18000EC48(
         (_DWORD)v22,
         (unsigned int)v16,
         (unsigned int)&v17,
         (unsigned int)&v14,
         (__int64)&v21,
         (__int64)&v15,
         (__int64)&v20);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_180015C60(retaddr, 216LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", (unsigned int)v8);
    AppXFreeMemory_0(v15);
    sub_180162C78(&v22);
    AppXFreeMemory_0(v14);
    return v9;
  }
  else
  {
    AppXFreeMemory_0(P);
    v10 = v15;
    *a2 = v14;
    AppXFreeMemory_0(v10);
    if ( v7 )
    {
      AppXFreeMemory_0(v7[1]);
      v11 = v7[3];
      v7[1] = 0LL;
      AppXFreeMemory_0(v11);
      v12 = (HKEY)*v7;
      v7[3] = 0LL;
      *((_DWORD *)v7 + 4) = 0;
      if ( (unsigned __int64)v12 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v12);
      AppXFreeMemory_0(v7);
    }
    AppXFreeMemory_0(0LL);
    return 0LL;
  }
}
