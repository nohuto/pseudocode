/*
 * XREFs of GetPackageFamilyNameFromFilePath @ 0x180002A90
 * Callers:
 *     sub_180002884 @ 0x180002884 (sub_180002884.c)
 * Callees:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall GetPackageFamilyNameFromFilePath(const WCHAR *a1, unsigned int a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_180002590(a1, a2, a3, 0);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_180013598(retaddr, 183LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", (unsigned int)v3);
  return v4;
}
