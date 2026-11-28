/*
 * XREFs of ??$start@V?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@@tip@@YA?AV?$tip_test@U_tip_SetSpotlightCollectionTest@@@0@XZ @ 0x180122AC4
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18055B520 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?start@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180132848 (-start@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 */

_QWORD *__fastcall tip::start<tip::tip_test<_tip_SetSpotlightCollectionTest>>(_QWORD *a1)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  tip::tip_test<_tip_SetSpotlightCollectionTest>::start(a1, v3);
  return a1;
}
