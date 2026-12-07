/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 * Callers:
 *     BindCtx_AddObjectParam
 *     BindCtx_AddObjectParam_1
 *     BindCtx_AddObjectParam_10
 *     BindCtx_AddObjectParam_11
 *     BindCtx_AddObjectParam_12
 *     BindCtx_AddObjectParam_13
 *     BindCtx_AddObjectParam_14
 *     BindCtx_AddObjectParam_15
 *     BindCtx_AddObjectParam_16
 *     BindCtx_AddObjectParam_17
 *     BindCtx_AddObjectParam_18
 *     BindCtx_AddObjectParam_2
 *     BindCtx_AddObjectParam_3
 *     BindCtx_AddObjectParam_4
 *     BindCtx_AddObjectParam_5
 *     BindCtx_AddObjectParam_6
 *     BindCtx_AddObjectParam_7
 *     BindCtx_AddObjectParam_8
 *     BindCtx_AddObjectParam_9
 *     BindCtx_RegisterObjectParam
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
