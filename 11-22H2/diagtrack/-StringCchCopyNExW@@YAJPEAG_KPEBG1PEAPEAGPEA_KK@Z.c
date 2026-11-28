/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180343800
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180102838 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

__int64 __fastcall StringCchCopyNExW(char *a1, unsigned __int64 a2, const unsigned __int16 *a3, unsigned __int64 a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // r8
  char *v6; // r9
  __int64 v7; // r11
  __int16 v8; // ax
  char *v9; // rax
  __int64 v10; // r9
  unsigned __int64 v11; // rdx

  if ( (a1 || !a2) && a2 <= 0x7FFFFFFF && a4 < 0x7FFFFFFF )
  {
    v4 = 0;
    if ( a2 )
    {
      v5 = a2;
      v6 = a1;
      v7 = 0LL;
      do
      {
        if ( v5 == a2 )
          break;
        v8 = *(_WORD *)&v6[(char *)&LocaleName - a1];
        if ( !v8 )
          break;
        *(_WORD *)v6 = v8;
        ++v7;
        v6 += 2;
        --v5;
      }
      while ( v5 );
      v9 = v6 - 2;
      if ( v5 )
        v9 = v6;
      v10 = v7 - 1;
      if ( v5 )
        v10 = v7;
      *(_WORD *)v9 = 0;
      v11 = a2 - v10;
      v4 = v5 == 0 ? 0x8007007A : 0;
      if ( v5 && v11 > 1 && 2 * v11 > 2 )
        memset_0(&a1[2 * v10 + 2], 0, 2 * v11 - 2);
    }
  }
  else
  {
    v4 = -2147024809;
    if ( a2 )
      *(_WORD *)a1 = 0;
  }
  return v4;
}
