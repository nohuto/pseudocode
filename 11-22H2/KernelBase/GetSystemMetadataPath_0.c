/*
 * XREFs of GetSystemMetadataPath_0 @ 0x180162A24
 * Callers:
 *     GetSystemMetadataPath @ 0x18015FC80 (GetSystemMetadataPath.c)
 *     GetSystemMetadataPathForPackageFamily_0 @ 0x180162B4C (GetSystemMetadataPathForPackageFamily_0.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_18002B0BC @ 0x18002B0BC (sub_18002B0BC.c)
 *     sub_180087994 @ 0x180087994 (sub_180087994.c)
 */

__int64 __fastcall GetSystemMetadataPath_0(_DWORD *a1, _WORD *a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  PVOID v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebp
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  PVOID P; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  if ( !a1 || *a1 && !a2 )
    return 87LL;
  P = 0LL;
  v16 = 0LL;
  v5 = sub_18002B0BC((__int64)off_1801B6588, (__int64)&v16, a3, (__int64)L"PackageRepositoryRoot", 131353, &P);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = P;
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)P + v8) );
    v9 = v8 + 1;
    if ( a2 && (v10 = (unsigned int)*a1, v9 <= v10) )
    {
      v11 = sub_180022D30(a2, v10, (__int64)P);
      v12 = v11;
      if ( v11 >= 0 )
      {
        *a1 = v9;
        AppXFreeMemory_0(v7);
        return 0LL;
      }
      sub_180013598((int)retaddr, 42, (int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp", v11);
      v6 = v12;
    }
    else
    {
      v6 = 122;
      if ( v9 > 0xFFFFFFFF )
        LODWORD(v9) = -1;
      *a1 = v9;
    }
  }
  else
  {
    sub_180013598((int)retaddr, 33, (int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp", v5);
  }
  sub_180087994(&P);
  return v6;
}
