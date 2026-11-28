/*
 * XREFs of _lambda_32377bb77ccf2491131196239c5ec494_::_lambda_32377bb77ccf2491131196239c5ec494_ @ 0x180156D40
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x1806128AC (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_32377bb77ccf2491131196239c5ec494_::_lambda_32377bb77ccf2491131196239c5ec494_(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 v4; // rax

  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v4 = *a3;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = v4;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *((_BYTE *)a3 + 24) = 1;
  if ( (_QWORD *)(a1 + 40) != a4 )
  {
    *(_QWORD *)(a1 + 40) = *a4;
    *a4 = 0LL;
  }
  return a1;
}
