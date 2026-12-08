/*
 * XREFs of ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?CreateDummyRect@CCompositionSkyBoxBrush@@AEAAJPEAVCDrawListEntryBuilder@@@Z
 *     ?GenerateDrawList@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@1@@Z
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??0CRectanglesShape@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBV0@@Z
 *     ?_Destroy@?$_Variant_base@Umonostate@std@@VCRectangleMapStrategy@CEdgeFlagsMap@@VCPolygonMapStrategy@4@@std@@QEAAXXZ
 *     ?AddEdgeFlags@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 *     ?clear_region@?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?Copy@CEdgeFlagsMap@@QEAAXAEBV1@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?Is2DAxisAlignedPreserving@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?resize@?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBUPrimitiveUVDesc@@@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?SetSingleRect@CRectanglesShape@@QEAAXAEBUMilRectF@@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ?TransformEdgeFlags_AxisAlignedPreserving@D2DMatrixHelper@@YAIIAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?TransformRect_AxisAlignedPreserving@D2DMatrixHelper@@YAXAEBUD2D_RECT_F@@AEBUD2D_MATRIX_3X2_F@@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawListEntryBuilder::Insert(
        CDrawListEntryBuilder *this,
        __m128i *a2,
        const struct PrimitiveVertexAttributesDesc *a3,
        struct D2D_MATRIX_3X2_F *a4)
{
  __int8 v4; // al
  char v5; // r12
  struct D2D_MATRIX_3X2_F *v6; // rbx
  DWORD v10; // esi
  signed __int32 inserted; // eax
  __int64 v13; // rcx
  __int64 v14; // xmm1_8
  const struct D2D_MATRIX_3X2_F *v15; // rdx
  struct CShape *v16; // r15
  char v17; // dl
  bool v18; // zf
  char v19; // dl
  struct D2D_RECT_F *v20; // r9
  float *v21; // rdx
  const struct D2D_MATRIX_3X2_F *v22; // r8
  unsigned __int64 v23; // rdx
  gsl::details *v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r9
  float *v27; // rax
  int v28; // r10d
  __int64 v29; // r11
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  char *v32; // rax
  unsigned __int64 v33; // r9
  __int128 v34; // xmm0
  __int64 v35; // rax
  signed __int32 v36; // eax
  __int64 v37; // rcx
  _BYTE *v38; // rbx
  __int64 v39; // r8
  signed __int32 v40; // eax
  __int64 v41; // rcx
  const struct CEdgeFlagsMap *v42; // rdx
  _BYTE *v43; // rcx
  __int64 v44; // rcx
  FLOAT m12; // xmm1_4
  unsigned int v46; // r8d
  FLOAT dx; // xmm0_4
  FLOAT m22; // xmm1_4
  HANDLE ProcessHeap; // rax
  __int64 v50; // r8
  struct CShape *v51; // [rsp+30h] [rbp-D0h] BYREF
  struct CShape *v52; // [rsp+38h] [rbp-C8h] BYREF
  char v53; // [rsp+40h] [rbp-C0h]
  struct D2D_MATRIX_3X2_F v54; // [rsp+48h] [rbp-B8h] BYREF
  char v55; // [rsp+60h] [rbp-A0h]
  void *v56[3]; // [rsp+68h] [rbp-98h] BYREF
  char v57; // [rsp+80h] [rbp-80h]
  _BYTE v58[80]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v59; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  __int64 v62; // [rsp+100h] [rbp+0h]
  __m128i v63; // [rsp+108h] [rbp+8h]
  __m128i v64; // [rsp+118h] [rbp+18h] BYREF
  D2D1_MATRIX_3X2_F matrix; // [rsp+128h] [rbp+28h] BYREF
  __int128 v66; // [rsp+140h] [rbp+40h] BYREF
  __int128 v67; // [rsp+150h] [rbp+50h]
  __int128 v68; // [rsp+160h] [rbp+60h]
  int v69; // [rsp+170h] [rbp+70h]
  D2D1_MATRIX_3X2_F v70[2]; // [rsp+190h] [rbp+90h] BYREF
  LPVOID lpMem; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE *v72; // [rsp+1C8h] [rbp+C8h]
  char *v73; // [rsp+1D0h] [rbp+D0h]
  _BYTE v74[208]; // [rsp+1D8h] [rbp+D8h] BYREF
  char v75; // [rsp+2A8h] [rbp+1A8h] BYREF
  _BYTE v76[80]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v4 = a2[1].m128i_i8[8];
  v5 = 0;
  v6 = a4;
  v10 = 0;
  if ( (v4 & 1) == 0
    && (*(float *)&a2->m128i_i32[2] <= *(float *)a2->m128i_i32
     || *(float *)&a2->m128i_i32[3] <= *(float *)&a2->m128i_i32[1])
    || (v4 & 6) == 0 )
  {
    return v10;
  }
  if ( *((_BYTE *)this + 4473) )
  {
    if ( a4 )
    {
      D2D1::Matrix3x2F::SetProduct(
        (D2D1::Matrix3x2F *)&matrix,
        (const struct D2D1::Matrix3x2F *)a4,
        (CDrawListEntryBuilder *)((char *)this + 32));
      v6 = v70;
      v70[0] = matrix;
      goto LABEL_13;
    }
    v6 = (struct D2D_MATRIX_3X2_F *)((char *)this + 32);
  }
  if ( !v6 )
  {
    goto LABEL_8;
  }
LABEL_13:
  if ( D2D1::Matrix3x2F::IsIdentity((D2D1::Matrix3x2F *)v6) )
  {
LABEL_8:
    inserted = CDrawListEntryBuilder::InsertWorker(this, a2, a3);
    v10 = inserted;
    if ( inserted < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, inserted, 0xC8u, 0LL);
    }
    return v10;
  }
  v14 = *(_QWORD *)&v6->m[2][0];
  *(_OWORD *)&matrix.m11 = *(_OWORD *)&v6->m11;
  *(_QWORD *)&matrix.m[2][0] = v14;
  if ( !D2D1InvertMatrix(&matrix) )
  {
    return v10;
  }
  v16 = 0LL;
  v17 = (v55 ^ a2[1].m128i_i8[8]) & 6;
  v52 = 0LL;
  LOBYTE(v15) = v55 ^ v17;
  v18 = (a2[1].m128i_i8[8] & 1) == 0;
  v53 = 0;
  v57 = 0;
  v55 = (char)v15;
  if ( v18 )
  {
    if ( D2DMatrixHelper::Is2DAxisAlignedPreserving((D2DMatrixHelper *)v6, v15) )
    {
      v55 = v19 & 0xFE;
      D2DMatrixHelper::TransformRect_AxisAlignedPreserving(
        (D2DMatrixHelper *)a2,
        (const struct D2D_RECT_F *)v6,
        &v54,
        v20);
      LODWORD(v54.dx) = D2DMatrixHelper::TransformEdgeFlags_AxisAlignedPreserving(
                          (D2DMatrixHelper *)a2[1].m128i_u32[0],
                          v21,
                          v22);
      goto LABEL_18;
    }
    CRectanglesShape::CRectanglesShape((CRectanglesShape *)v76);
    v64 = *a2;
    CRectanglesShape::SetSingleRect((CRectanglesShape *)v76, (const struct MilRectF *)&v64);
    CMILMatrix::CMILMatrix((CMILMatrix *)v58, v6);
    v10 = CShape::CopyShape((CShape *)v76, (const struct CMILMatrix *)v58, &v51);
    if ( (v10 & 0x80000000) == 0 )
    {
      v16 = v51;
      CShapePtr::Release((CShapePtr *)&v52);
      m12 = v6->m12;
      v46 = a2[1].m128i_u32[0];
      v5 = 1;
      *(FLOAT *)&v66 = v6->m11;
      HIDWORD(v66) = LODWORD(v6->m21);
      dx = v6->dx;
      *(_QWORD *)((char *)&v66 + 4) = LODWORD(m12);
      m22 = v6->m22;
      *((FLOAT *)&v67 + 2) = dx;
      *(_QWORD *)&v67 = LODWORD(m22);
      HIDWORD(v67) = LODWORD(v6->dy);
      v52 = v16;
      v53 = 1;
      LODWORD(v68) = 1065353216;
      CEdgeFlagsMap::AddEdgeFlags((__int64)v56, (D2DMatrixHelper *)a2, v46, (FLOAT *)&v66, 0.000081380211);
      v55 |= 1u;
      *(_QWORD *)&v54.m11 = v51;
      *(_QWORD *)&v54.m[1][0] = v56;
      CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v76);
      goto LABEL_18;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v44, 0LL, 0, v10, 0xFEu, 0LL);
    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v76);
LABEL_49:
    std::_Variant_base<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Destroy((__int64)v56);
    CShapePtr::Release((CShapePtr *)&v52);
    return v10;
  }
  CMILMatrix::CMILMatrix((CMILMatrix *)&v66, v6);
  v40 = CShape::CopyShape((CShape *)a2->m128i_i64[0], (const struct CMILMatrix *)&v66, &v51);
  v10 = v40;
  if ( v40 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v41, 0LL, 0, v40, 0xE4u, 0LL);
    goto LABEL_49;
  }
  v16 = v51;
  CShapePtr::Release((CShapePtr *)&v52);
  v42 = (const struct CEdgeFlagsMap *)a2->m128i_i64[1];
  v5 = 1;
  v52 = v16;
  v53 = 1;
  if ( v42 )
  {
    CEdgeFlagsMap::Copy((CEdgeFlagsMap *)v56, v42, v6);
  }
  v55 |= 1u;
  *(_QWORD *)&v54.m11 = v51;
  *(_QWORD *)&v54.m[1][0] = v56;
LABEL_18:
  v63 = 0uLL;
  lpMem = v74;
  v72 = v74;
  v73 = &v75;
  if ( a3 )
  {
    v23 = *((_QWORD *)a3 + 5);
    if ( v23 )
    {
      v66 = 0LL;
      v69 = 0;
      v67 = 0LL;
      v68 = 0LL;
      detail::vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>::resize(
        (__int64 *)&lpMem,
        v23,
        (__int64)&v66);
      v25 = *((_QWORD *)a3 + 5);
      if ( v25 )
      {
        v26 = 0LL;
        while ( 1 )
        {
          *(FLOAT *)&v66 = matrix.m11;
          *(_QWORD *)((char *)&v66 + 4) = LODWORD(matrix.m12);
          HIDWORD(v66) = LODWORD(matrix.m21);
          *(_QWORD *)&v67 = LODWORD(matrix.m22);
          *((_QWORD *)&v67 + 1) = *(_QWORD *)&matrix.m[2][0];
          LODWORD(v68) = 1065353216;
          if ( v26 >= v25 )
          {
            gsl::details::terminate(v24);
            __debugbreak();
          }
          v27 = Matrix3x3::operator*((float *)&v66, &v70[0].m11, (float *)(52 * v26 + *((_QWORD *)a3 + 6)));
          v30 = *(_OWORD *)v27;
          v24 = (gsl::details *)*((unsigned int *)v27 + 8);
          v31 = *((_OWORD *)v27 + 1);
          v32 = (char *)lpMem;
          *(_OWORD *)((char *)lpMem + v29) = v30;
          *(_OWORD *)&v32[v29 + 16] = v31;
          *(_DWORD *)&v32[v29 + 32] = (_DWORD)v24;
          if ( v33 >= *((_QWORD *)a3 + 5) )
          {
            break;
          }
          v26 = (unsigned int)(v28 + 1);
          *(_OWORD *)((char *)lpMem + v29 + 36) = *(_OWORD *)(v29 + *((_QWORD *)a3 + 6) + 36);
          v25 = *((_QWORD *)a3 + 5);
          if ( v26 >= v25 )
          {
            goto LABEL_25;
          }
        }
LABEL_40:
        gsl::details::terminate(v24);
        JUMPOUT(0x18005546ALL);
      }
LABEL_25:
      v24 = (gsl::details *)lpMem;
      v34 = *(_OWORD *)a3;
      v60 = *((_QWORD *)a3 + 2);
      v61 = *((_QWORD *)a3 + 3);
      v62 = *((_QWORD *)a3 + 4);
      v35 = 0x4EC4EC4EC4EC4EC5LL * ((v72 - (_BYTE *)lpMem) >> 2);
      v59 = v34;
      v64.m128i_i64[0] = v35;
      if ( v35 == -1 )
      {
        goto LABEL_40;
      }
      v64.m128i_i64[1] = (__int64)lpMem;
      if ( !lpMem )
      {
        if ( v35 )
        {
          goto LABEL_40;
        }
      }
      a3 = (const struct PrimitiveVertexAttributesDesc *)&v59;
      v63 = v64;
    }
  }
  v36 = CDrawListEntryBuilder::InsertWorker(this, (__m128i *)&v54, a3);
  v10 = v36;
  if ( v36 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v37, 0LL, 0, v36, 0x121u, 0LL);
    v43 = lpMem;
    v50 = 0x4EC4EC4EC4EC4EC5LL * ((v72 - (_BYTE *)lpMem) >> 2);
    if ( v50 )
    {
      detail::vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)&lpMem,
        0LL,
        v50);
      v43 = lpMem;
    }
    lpMem = 0LL;
    if ( v43 == v74 )
    {
      v43 = 0LL;
    }
    operator delete(v43);
    goto LABEL_49;
  }
  v38 = lpMem;
  v39 = 0x4EC4EC4EC4EC4EC5LL * ((v72 - (_BYTE *)lpMem) >> 2);
  if ( v39 )
  {
    detail::vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&lpMem,
      0LL,
      v39);
    v38 = lpMem;
  }
  lpMem = 0LL;
  if ( v38 != v74 && v38 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v38);
  }
  if ( v57 != -1 && (unsigned int)v57 > 1 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::BamoImpl::BufferStream *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::BamoImpl::BufferStream *>,void *>>>(
      (__int64)v56,
      (__int64)v56,
      *((_QWORD *)v56[0] + 1));
    std::_Deallocate<16,0>(v56[0], 0x30uLL);
  }
  if ( v5 && v16 )
  {
    (**(void (__fastcall ***)(struct CShape *, __int64))v16)(v16, 1LL);
  }
  return v10;
}
