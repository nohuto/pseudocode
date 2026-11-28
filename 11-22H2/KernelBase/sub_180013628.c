/*
 * XREFs of sub_180013628 @ 0x180013628
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x180012ED0 (GetCurrentPackageInfo3.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180014C28 @ 0x180014C28 (sub_180014C28.c)
 */

__int64 __fastcall sub_180013628(int a1, unsigned int *a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  bool v8; // cf
  int v10; // edx
  unsigned int v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+24h] [rbp-2Ch] BYREF
  _QWORD v13[5]; // [rsp+28h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  int v15; // [rsp+70h] [rbp+20h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = a3;
  v15 = a1;
  v11 = 0;
  v12 = 0;
  v13[0] = &v16;
  v13[1] = &v12;
  v13[2] = &v15;
  v13[3] = &v11;
  v7 = sub_180014C28(v13, 0LL);
  if ( v7 < 0 )
  {
    v10 = 256;
  }
  else
  {
    v8 = *a2 < v11;
    *a2 = v11;
    if ( a4 )
      *a4 = v12;
    if ( v8 )
      return 2147942522LL;
    LOBYTE(v6) = 1;
    v7 = sub_180014C28(v13, v6);
    if ( v7 >= 0 )
      return 0LL;
    v10 = 266;
  }
  sub_180013598((int)retaddr, v10, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v7);
  return (unsigned int)v7;
}
