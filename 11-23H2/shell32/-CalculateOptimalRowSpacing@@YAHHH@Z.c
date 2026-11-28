/*
 * XREFs of ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x1800DB3EC
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800A8544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x18055F7F8 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateOptimalRowSpacing(int a1, int a2)
{
  int v2; // r9d
  int v3; // eax
  int v4; // r10d
  int v5; // ecx

  v2 = 0;
  v3 = (int)(float)((float)a2 * 0.30000001);
  if ( a1 % a2 > v3 )
  {
    v4 = a1 % a2 - v3;
    v5 = a1 / a2;
    if ( v5 <= 0 )
      v5 = 1;
    v2 = v4 / v5;
  }
  return (unsigned int)(v2 + a2);
}
