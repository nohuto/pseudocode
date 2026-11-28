/*
 * XREFs of sub_180018824 @ 0x180018824
 * Callers:
 *     sub_1800186A0 @ 0x1800186A0 (sub_1800186A0.c)
 *     sub_180153CFC @ 0x180153CFC (sub_180153CFC.c)
 *     GetPackagePathOnVolume @ 0x18015FAC0 (GetPackagePathOnVolume.c)
 *     GetSystemMetadataPathForPackageFamily_0 @ 0x180162B4C (GetSystemMetadataPathForPackageFamily_0.c)
 *     sub_1801636C0 @ 0x1801636C0 (sub_1801636C0.c)
 *     sub_180163A38 @ 0x180163A38 (sub_180163A38.c)
 *     sub_180163F00 @ 0x180163F00 (sub_180163F00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180018824(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( !a1 )
  {
    result = 3221225485LL;
LABEL_12:
    if ( a3 )
      *a3 = 0LL;
    return result;
  }
  v3 = a2;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0xC000000D : 0;
  if ( a3 )
  {
    if ( v3 )
      *a3 = a2 - v3;
    else
      *a3 = 0LL;
  }
  if ( !v3 )
    goto LABEL_12;
  return result;
}
