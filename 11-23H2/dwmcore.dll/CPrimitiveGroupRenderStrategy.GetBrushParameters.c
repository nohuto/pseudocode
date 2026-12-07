/*
 * XREFs of ?GetBrushParameters@CPrimitiveGroupRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECPrimitiveGroupDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?Create@CPrimitiveGroupDrawListBrush@@SAJPEAVCPrimitiveGroupDrawListGenerator@@USamplerMode@@PEAPEAV1@@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GetDrawListGeneratorNoRef@CPrimitiveGroup@@QEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPrimitiveGroupRenderStrategy::GetBrushParameters(
        CPrimitiveGroupRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct D2D_SIZE_F *a3)
{
  CPrimitiveGroup *v5; // r14
  signed __int32 DrawListGeneratorNoRef; // eax
  __int64 v7; // rcx
  signed __int32 v8; // ebx
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // xmm1_8
  __int128 v12; // xmm0
  CPrimitiveGroupDrawListBrush *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v16; // xmm0_8
  unsigned int v17; // [rsp+20h] [rbp-50h]
  CPrimitiveGroupDrawListBrush *v18; // [rsp+38h] [rbp-38h] BYREF
  char v19; // [rsp+40h] [rbp-30h]
  __int128 v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  __int128 v22; // [rsp+60h] [rbp-10h]
  CPrimitiveGroupDrawListBrush *v23; // [rsp+A8h] [rbp+38h]
  CPrimitiveGroupDrawListBrush *v24; // [rsp+B0h] [rbp+40h] BYREF
  struct CPrimitiveGroupDrawListGenerator *v25; // [rsp+B8h] [rbp+48h] BYREF

  CBrushDrawListGenerator::Reset((CBrushDrawListGenerator *)a3);
  v5 = (CPrimitiveGroup *)*((_QWORD *)a2 + 13);
  v23 = 0LL;
  DrawListGeneratorNoRef = CSurfaceBrush::ComputeLayout(a2, a3 + 1, (struct CContent::LayoutData *)&v20, 0LL);
  v8 = DrawListGeneratorNoRef;
  if ( DrawListGeneratorNoRef < 0 )
  {
    v17 = 1470;
    goto LABEL_16;
  }
  DrawListGeneratorNoRef = CPrimitiveGroup::GetDrawListGeneratorNoRef(v5, &v25);
  v8 = DrawListGeneratorNoRef;
  if ( DrawListGeneratorNoRef < 0 )
  {
    v17 = 1472;
LABEL_16:
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, DrawListGeneratorNoRef, v17, 0LL);
    goto LABEL_10;
  }
  v9 = *((_DWORD *)a2 + 25);
  v18 = 0LL;
  v19 = 1;
  LOBYTE(v24) = InterpolationMode::FromD2D1InterpolationMode(v9);
  *(_WORD *)((char *)&v24 + 1) = 257;
  v8 = CPrimitiveGroupDrawListBrush::Create(v25, (__int16 *)&v24, &v18);
  if ( v19 )
  {
    v10 = 0LL;
    v23 = v18;
  }
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v8, 0x5C3u, 0LL);
  }
  else
  {
    v11 = v21;
    *(_OWORD *)((char *)v23 + 8) = v20;
    v12 = v22;
    *((_QWORD *)v23 + 3) = v11;
    *((_BYTE *)v23 + 52) = 1;
    *((_OWORD *)v23 + 2) = v12;
    *((_DWORD *)v23 + 12) = 50529027;
    if ( (*(unsigned __int8 (__fastcall **)(const struct CSurfaceBrush *))(*(_QWORD *)a2 + 304LL))(a2) )
    {
      v16 = _mm_unpacklo_ps((__m128)(unsigned int)v22, (__m128)DWORD1(v22)).m128_u64[0];
      *((_BYTE *)v23 + 64) = 1;
      *((_QWORD *)v23 + 7) = v16;
    }
    v13 = v23;
    v23 = 0LL;
    v24 = v13;
    CBrushDrawListGenerator::AttachInput((__int64)a3, 0, &v24);
    if ( v24 )
    {
      std::default_delete<CDrawListBrush>::operator()(v14, (__int64 (__fastcall ***)(_QWORD, __int64))v24);
    }
  }
LABEL_10:
  if ( v23 )
  {
    CPrimitiveGroupDrawListBrush::`vector deleting destructor'(v23, 1);
  }
  return (unsigned int)v8;
}
