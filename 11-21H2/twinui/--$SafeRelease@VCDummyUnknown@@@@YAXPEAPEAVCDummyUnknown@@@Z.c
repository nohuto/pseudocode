/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1802579F8
 * Callers:
 *     ?PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x180268360 (-PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z.c)
 *     BindCtx_AddObjectParam @ 0x1802FBAF8 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x18031877C (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x180328344 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x18033311C (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x18033A7C4 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1803E636C (BindCtx_AddObjectParam_4.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1802687A0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **a1)
{
  CDummyUnknown *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CDummyUnknown::Release(v1);
  return (int)v1;
}
