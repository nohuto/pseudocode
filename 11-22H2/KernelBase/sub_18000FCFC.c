/*
 * XREFs of sub_18000FCFC @ 0x18000FCFC
 * Callers:
 *     PackageSidFromFamilyName_0 @ 0x1800058DC (PackageSidFromFamilyName_0.c)
 *     sub_18000FA2C @ 0x18000FA2C (sub_18000FA2C.c)
 *     sub_1800A9B68 @ 0x1800A9B68 (sub_1800A9B68.c)
 *     PackageSidFromProductId @ 0x1801561D0 (PackageSidFromProductId.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_18000FD8C @ 0x18000FD8C (sub_18000FD8C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18016479C @ 0x18016479C (sub_18016479C.c)
 */

__int64 __fastcall sub_18000FCFC(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_18000FD8C();
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_180013598(retaddr, 57LL, "onecore\\base\\appmodel\\common\\cryptoprovider.cpp", (unsigned int)v2);
  }
  else
  {
    v7 = 0LL;
    sub_18000EB5C(848LL, &v7);
    v4 = v7;
    if ( v7 )
    {
      *(_QWORD *)(v7 + 24) = 0LL;
      *(_DWORD *)(v4 + 16) = 0;
      *(_DWORD *)(v4 + 32) = 0;
      *(_QWORD *)(v4 + 48) = 0LL;
      *(_DWORD *)(v4 + 40) = 0;
      *(_DWORD *)(v4 + 56) = 0;
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(v4 + 840) = 0LL;
      *(_DWORD *)(v4 + 832) = 0;
      *a1 = v4;
      v7 = v4;
      return 0LL;
    }
    v3 = -2147024882;
    v7 = 0LL;
    sub_180013598(retaddr, 60LL, "onecore\\base\\appmodel\\common\\cryptoprovider.cpp", 2147942414LL);
    sub_18016479C(&v7);
  }
  return v3;
}
