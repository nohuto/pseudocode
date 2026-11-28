/*
 * XREFs of sub_180014DB0 @ 0x180014DB0
 * Callers:
 *     GetPackageInfo @ 0x180013F50 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x1800140C0 (GetPackageInfo3.c)
 *     sub_180014C28 @ 0x180014C28 (sub_180014C28.c)
 *     sub_1800B6E30 @ 0x1800B6E30 (sub_1800B6E30.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180014DB0(int a1, char a2)
{
  bool result; // al
  int v3; // ecx

  result = 1;
  if ( ((a1 & 0x80000) == 0 || a2) && ((a1 & 0x100000) == 0 || !a2) )
  {
    v3 = a1 & 0x180000;
    if ( v3 )
    {
      if ( v3 != 1572864 )
        return 0;
    }
  }
  return result;
}
