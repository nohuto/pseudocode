/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18002830C
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1800267FC (BindCtx_RegisterObjectParam.c)
 *     BindCtx_AddObjectParam @ 0x1800276D4 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_1 @ 0x180095514 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x18010CBAC (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x18011A0B4 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1801256B4 (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x18019F248 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x1801A14A8 (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x1801AB160 (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x1801C08FE (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x1801C0D56 (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x1801C2C3C (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x1801C60C8 (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x1801CA498 (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x1801CBEA0 (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x1801D51BC (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x1801D6642 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x1801D8310 (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x1801DD0A2 (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x1801DDECE (BindCtx_AddObjectParam_18.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800D0920 (-Release@CDummyUnknown@@UEAAKXZ.c)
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
