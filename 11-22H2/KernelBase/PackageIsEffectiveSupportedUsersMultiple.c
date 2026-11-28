/*
 * XREFs of PackageIsEffectiveSupportedUsersMultiple @ 0x18015DC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18015DAB0 @ 0x18015DAB0 (sub_18015DAB0.c)
 */

__int64 __fastcall PackageIsEffectiveSupportedUsersMultiple(WCHAR *a1, _DWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  char v11; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  char v13; // [rsp+60h] [rbp+20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF

  if ( !a1 || !a2 )
    return 2147942487LL;
  v14 = 0LL;
  v10 = 0LL;
  v11 = 1;
  v4 = SRCacheManager_Open(0LL, &v10);
  if ( v11 )
  {
    v5 = v14;
    v14 = v10;
    if ( v5 )
      SRCacheManager_Close(v5);
  }
  if ( v4 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v4);
    v6 = 88;
LABEL_8:
    sub_180013598((int)retaddr, v6, (int)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp", v4);
    v7 = v14;
    v14 = 0LL;
    if ( v7 )
      SRCacheManager_Close(v7);
    return (unsigned int)v4;
  }
  v13 = 0;
  v4 = sub_18015DAB0((__int64)&v14, a1, &v13);
  if ( v4 < 0 )
  {
    v6 = 91;
    goto LABEL_8;
  }
  v9 = v14;
  v14 = 0LL;
  *a2 = v13 != 0;
  if ( v9 )
    SRCacheManager_Close(v9);
  return 0LL;
}
