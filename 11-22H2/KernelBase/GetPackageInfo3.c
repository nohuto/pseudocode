/*
 * XREFs of GetPackageInfo3 @ 0x1800140C0
 * Callers:
 *     GetPackageInfo2 @ 0x180157D10 (GetPackageInfo2.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180014240 @ 0x180014240 (sub_180014240.c)
 *     sub_180014540 @ 0x180014540 (sub_180014540.c)
 *     sub_180014DB0 @ 0x180014DB0 (sub_180014DB0.c)
 */

__int64 __fastcall GetPackageInfo3(__int64 a1, unsigned int a2, unsigned int a3, unsigned int *a4, __int64 a5, int *a6)
{
  __int64 v9; // rbp
  int *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // r12
  __int64 v13; // rdx
  int v14; // r8d
  int *v15; // r9
  int v16; // eax
  unsigned int v17; // esi
  int v18; // r8d
  bool v19; // cl
  int v20; // eax
  unsigned int v21; // ebx
  int v23; // [rsp+50h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int hMem; // [rsp+A0h] [rbp+18h] BYREF

  if ( a3 > 5 )
  {
    if ( a3 - 16 < 2 )
      return 2147942450LL;
    sub_180013598(
      (int)retaddr,
      1640,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( !a1 )
    return 2147942487LL;
  if ( !a4 )
    return 2147942487LL;
  v9 = a5;
  if ( *a4 )
  {
    if ( !a5 )
      return 2147942487LL;
  }
  v10 = a6;
  if ( !a6 )
  {
    if ( a5 )
      return 2147942487LL;
  }
  v11 = *(_QWORD *)(a1 + 96);
  v12 = *(_QWORD *)(a1 + 112);
  v13 = *(_DWORD *)(a1 + 16) >> 3;
  LOBYTE(v13) = (*(_DWORD *)(a1 + 16) & 8) != 0;
  if ( !(unsigned __int8)sub_180014DB0(a2, v13) )
  {
    *v15 = v14;
    return 0LL;
  }
  v23 = v14;
  hMem = v14;
  v16 = sub_180014540(v11, a2, (int)&v23, v12, a3, v14, &hMem);
  v17 = v16;
  if ( v16 < 0 )
  {
    sub_180013598((int)retaddr, 1618, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v16);
    return v17;
  }
  else
  {
    v18 = v23;
    v19 = *a4 < hMem;
    *a4 = hMem;
    if ( v10 )
      *v10 = v18;
    if ( v19 )
    {
      return 2147942522LL;
    }
    else
    {
      hMem = 0;
      v20 = sub_180014240(v11, a2, v18, v18, 0, v12, a3, *a4, v9, (__int64)&hMem);
      v21 = v20;
      if ( v20 >= 0 )
        return 0LL;
      sub_180013598((int)retaddr, 1627, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v20);
      return v21;
    }
  }
}
