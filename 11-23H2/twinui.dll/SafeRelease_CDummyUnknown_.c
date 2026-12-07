/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 * Callers:
 *     ?PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z
 *     BindCtx_AddObjectParam
 *     BindCtx_AddObjectParam_0
 *     BindCtx_AddObjectParam_1
 *     BindCtx_AddObjectParam_2
 *     BindCtx_AddObjectParam_3
 *     BindCtx_AddObjectParam_4
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ
 */

CDummyUnknown *__fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **a1)
{
  CDummyUnknown *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CDummyUnknown *)CDummyUnknown::Release(result);
  }
  return result;
}
