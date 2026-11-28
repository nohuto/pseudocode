/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1800BAD18
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1800349D8 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800BAC4C (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x180162658 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x180163F92 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x18016557E (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x1801673F2 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x1801683FC (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x18016CCB0 (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x18016CF5A (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x18016DD2C (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x18016FC74 (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x180170502 (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x1801715C8 (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x180171E1E (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x18017320C (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x1801752C6 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x180175D88 (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x180178430 (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x180178D9C (BindCtx_AddObjectParam_18.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800BAD40 (-Release@CDummyUnknown@@UEAAKXZ.c)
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
