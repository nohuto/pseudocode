/*
 * XREFs of sub_18001795C @ 0x18001795C
 * Callers:
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     GetStagedPackageOrigin @ 0x180017810 (GetStagedPackageOrigin.c)
 *     AppXGetOSMaxVersionTested @ 0x18007E180 (AppXGetOSMaxVersionTested.c)
 *     CheckIsMSIXPackage @ 0x180085C70 (CheckIsMSIXPackage.c)
 *     sub_1800897F8 @ 0x1800897F8 (sub_1800897F8.c)
 *     sub_1800B8CB0 @ 0x1800B8CB0 (sub_1800B8CB0.c)
 *     sub_18015DB5C @ 0x18015DB5C (sub_18015DB5C.c)
 *     IsMrtResourceRedirectionEnabled @ 0x18015FD20 (IsMrtResourceRedirectionEnabled.c)
 *     PublisherFromPackageFullName @ 0x180160460 (PublisherFromPackageFullName.c)
 *     sub_180162CD0 @ 0x180162CD0 (sub_180162CD0.c)
 *     sub_18016BA24 @ 0x18016BA24 (sub_18016BA24.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180025970 @ 0x180025970 (sub_180025970.c)
 *     sub_180025EC4 @ 0x180025EC4 (sub_180025EC4.c)
 */

__int64 __fastcall sub_18001795C(__int64 a1, __int64 a2, int a3, int a4, _BYTE *a5)
{
  _BYTE *v5; // rsi
  int v8; // edi
  int v9; // ebx
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a5;
  a5 = 0LL;
  v8 = a1;
  *v5 = 0;
  v9 = sub_180025EC4(a1, a2, &a5);
  if ( v9 < 0 )
  {
    v11 = 1046;
  }
  else
  {
    if ( !a5 )
      return 0LL;
    v9 = sub_180025970(v8, (_DWORD)a5, a3, a4, (__int64)v5);
    if ( v9 >= 0 )
      return 0LL;
    v11 = 1049;
  }
  sub_180013598(
    (int)retaddr,
    v11,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    v9);
  return (unsigned int)v9;
}
