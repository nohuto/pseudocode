/*
 * XREFs of sub_180007C80 @ 0x180007C80
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 * Callees:
 *     GetPackageStatus @ 0x18001C300 (GetPackageStatus.c)
 *     sub_180152C0C @ 0x180152C0C (sub_180152C0C.c)
 *     sub_18016BA24 @ 0x18016BA24 (sub_18016BA24.c)
 */

bool __fastcall sub_180007C80(int a1, __int64 a2)
{
  unsigned int PackageStatus; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)(a1 - 5) >= 2 )
    return 0;
  v6 = 0;
  PackageStatus = GetPackageStatus(a2, &v6);
  if ( PackageStatus )
  {
    sub_180152C0C(
      retaddr,
      991LL,
      "onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      PackageStatus);
  }
  else if ( (v6 & 0x20000) != 0 )
  {
    return 1;
  }
  LOBYTE(v6) = 0;
  if ( (int)sub_18016BA24(a2, &v6) < 0 )
    return 0;
  return (_BYTE)v6 != 0;
}
