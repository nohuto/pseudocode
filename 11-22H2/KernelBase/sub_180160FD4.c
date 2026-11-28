/*
 * XREFs of sub_180160FD4 @ 0x180160FD4
 * Callers:
 *     sub_180160B24 @ 0x180160B24 (sub_180160B24.c)
 *     sub_180160C3C @ 0x180160C3C (sub_180160C3C.c)
 *     sub_180160D8C @ 0x180160D8C (sub_180160D8C.c)
 *     sub_180161778 @ 0x180161778 (sub_180161778.c)
 *     PackageNameAndPublisherIdFromFamilyNameA_0 @ 0x180161A20 (PackageNameAndPublisherIdFromFamilyNameA_0.c)
 *     sub_180161C38 @ 0x180161C38 (sub_180161C38.c)
 *     ParseApplicationUserModelIdA_0 @ 0x180161DD4 (ParseApplicationUserModelIdA_0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180160FD4(char a1)
{
  char v1; // dl

  v1 = 1;
  if ( (unsigned __int8)(a1 - 97) > 0x19u && (unsigned __int8)(a1 - 65) > 0x19u && (unsigned __int8)(a1 - 48) > 9u )
    return (unsigned __int8)(a1 - 45) <= 1u;
  return v1;
}
