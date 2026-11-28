/*
 * XREFs of sub_18015DAB0 @ 0x18015DAB0
 * Callers:
 *     PackageIsEffectiveSupportedUsersMultiple @ 0x18015DC30 (PackageIsEffectiveSupportedUsersMultiple.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180085930 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     sub_18015DB5C @ 0x18015DB5C (sub_18015DB5C.c)
 */

__int64 __fastcall sub_18015DAB0(__int64 a1, WCHAR *a2, _BYTE *a3)
{
  int v6; // edi
  int v7; // edx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0;
  v6 = CouldMultiUserAppsBehaviorBePossibleForPackage(a2, &v11);
  if ( v6 < 0 )
  {
    v7 = 1262;
LABEL_3:
    sub_180013598(
      (int)retaddr,
      v7,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      v6);
    return (unsigned int)v6;
  }
  if ( v11 )
  {
    LOBYTE(v11) = 0;
    v9[0] = 0;
    v6 = ((__int64 (__fastcall *)(__int64, WCHAR *, int *, _BYTE *))sub_18015DB5C)(a1, a2, &v11, v9);
    if ( v6 < 0 )
    {
      v7 = 1267;
      goto LABEL_3;
    }
    *a3 = v11;
  }
  else
  {
    *a3 = 0;
  }
  return 0LL;
}
