/*
 * XREFs of GetResolvedPackageFullNameForPackageDependency @ 0x180157D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall GetResolvedPackageFullNameForPackageDependency(__int64 a1, _QWORD *a2)
{
  int v2; // edx
  int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v2 = 680;
LABEL_3:
    v3 = -2147024809;
LABEL_4:
    sub_180013598((int)retaddr, v2, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v3);
    return (unsigned int)v3;
  }
  if ( !a2 )
  {
    v2 = 681;
    goto LABEL_3;
  }
  *a2 = 0LL;
  v3 = SRGetResolvedPackageFullNameForPackageDependency();
  if ( v3 < 0 )
  {
    v2 = 685;
    goto LABEL_4;
  }
  return 0LL;
}
