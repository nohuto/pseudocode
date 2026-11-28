/*
 * XREFs of sub_18015FFA0 @ 0x18015FFA0
 * Callers:
 *     PublisherFromPackageFullName @ 0x180160460 (PublisherFromPackageFullName.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18015FF00 @ 0x18015FF00 (sub_18015FF00.c)
 *     sub_18016009C @ 0x18016009C (sub_18016009C.c)
 */

__int64 __fastcall sub_18015FFA0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _BYTE *a5)
{
  int v7; // ebx
  _BYTE *v9; // rsi
  __int64 v10; // r8
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = a3;
  if ( !a2 )
  {
    v7 = -2147024809;
    sub_180013598(
      (int)retaddr,
      156,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      -2147024809);
    return (unsigned int)v7;
  }
  v9 = a5;
  v15 = 0LL;
  v7 = sub_18016009C(a1, a2, &v15, a5);
  if ( v7 < 0 )
  {
    v11 = 159;
    goto LABEL_6;
  }
  if ( *v9 )
  {
    v7 = sub_18015FF00(&v15, a4, v10, a2);
    if ( v7 < 0 )
    {
      v11 = 164;
LABEL_6:
      sub_180013598(
        (int)retaddr,
        v11,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
        v7);
      v12 = v15;
      v15 = 0LL;
      if ( v12 )
        SRCacheContext_Close(v12);
      return (unsigned int)v7;
    }
  }
  v13 = v15;
  v15 = 0LL;
  if ( v13 )
    SRCacheContext_Close(v13);
  return 0LL;
}
