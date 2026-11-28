/*
 * XREFs of sub_18000B010 @ 0x18000B010
 * Callers:
 *     AppContainerLookupDisplayNameMrtReference @ 0x18000A5D0 (AppContainerLookupDisplayNameMrtReference.c)
 * Callees:
 *     sub_18000DB80 @ 0x18000DB80 (sub_18000DB80.c)
 *     sub_180012C00 @ 0x180012C00 (sub_180012C00.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18000B010(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  char v5; // al
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  if ( a1 && a2 )
  {
    v4 = sub_180012C00(0, a1, (unsigned int)L"DisplayName", 511, a2);
    if ( (int)(v4 + 0x80000000) < 0 || (v5 = 1, v4 == -2147024894) )
      v5 = 0;
    sub_18000DB80(
      (_DWORD)retaddr,
      775,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v4,
      v5,
      (__int64)"LookupStringValue %ws %ws",
      L"DisplayName",
      *(_QWORD *)(a2 + 8));
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  else
  {
    v2 = -2147024809;
    sub_180013598(
      retaddr,
      770LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      2147942487LL);
  }
  return v2;
}
