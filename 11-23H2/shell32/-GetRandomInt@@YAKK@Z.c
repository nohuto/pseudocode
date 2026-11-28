/*
 * XREFs of ?GetRandomInt@@YAKK@Z @ 0x18069B7AC
 * Callers:
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x18069A29C (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 * Callees:
 *     _o_rand_0 @ 0x1800F0578 (_o_rand_0.c)
 */

__int64 __fastcall GetRandomInt(int a1)
{
  unsigned int v1; // r8d

  v1 = 0;
  if ( a1 )
    return (a1 - 1) * o_rand_0() / 0x7FFFu;
  return v1;
}
