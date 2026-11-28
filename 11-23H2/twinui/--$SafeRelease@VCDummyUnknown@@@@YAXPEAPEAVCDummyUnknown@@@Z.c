/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18026CB54
 * Callers:
 *     ?PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18027F7F4 (-PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z.c)
 *     BindCtx_AddObjectParam @ 0x1802F1894 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x18030F63C (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x18031F2D4 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x18032A37C (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x180331B74 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1803E9F6C (BindCtx_AddObjectParam_4.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18027FC50 (-Release@CDummyUnknown@@UEAAKXZ.c)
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
