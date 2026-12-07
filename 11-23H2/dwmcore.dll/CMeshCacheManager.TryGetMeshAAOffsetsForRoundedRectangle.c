/*
 * XREFs of ?TryGetMeshAAOffsetsForRoundedRectangle@CMeshCacheManager@@AEAAPEAVVertexAAOffsetsResource@Mesh@@AEBUMeshDesc@3@PEBVCRoundedRectangleShape@@AEBVMatrix3x2F@D2D1@@_N@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?TryGetMeshAAOffsets@CMeshCacheManager@@QEAAPEAVVertexAAOffsetsResource@Mesh@@AEBUMeshDesc@3@PEBVCShape@@AEBVMatrix3x2F@D2D1@@_N@Z
 * Callees:
 *     ??$_Try_emplace@AEBURoundedRectangleCacheKey@CMeshCacheManager@@$$V@?$map@URoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@U?$less@URoundedRectangleCacheKey@CMeshCacheManager@@@std@@V?$allocator@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@AEBURoundedRectangleCacheKey@CMeshCacheManager@@@Z
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??3@YAXPEAX@Z
 *     ?AreAllCornerRadiiEqual@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?clear_region@?$vector_facade@W4D2D1_EDGE_FLAGS@@V?$buffer_impl@W4D2D1_EDGE_FLAGS@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?Create@VertexAAOffsetsResource@Mesh@@SAXAEBUMeshDesc@2@PEAPEAV12@@Z
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Is2DAxisAlignedPreserving@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?IsFullyAntialiased@CMeshCacheManager@@CA_NPEBW4D2D1_EDGE_FLAGS@@_K@Z
 *     ?resize@?$vector_facade@W4D2D1_EDGE_FLAGS@@V?$buffer_impl@W4D2D1_EDGE_FLAGS@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBW4D2D1_EDGE_FLAGS@@@Z
 *     ?Transform_AxisAlignedPreserving@CRoundedRectangleGeometryData@@SAXAEBU1@AEBVCMILMatrix@@PEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

struct Mesh::VertexAAOffsetsResource *__fastcall CMeshCacheManager::TryGetMeshAAOffsetsForRoundedRectangle(
        CMeshCacheManager *this,
        const struct Mesh::MeshDesc *a2,
        const struct CRoundedRectangleShape *a3,
        const struct D2D1::Matrix3x2F *a4,
        bool a5)
{
  const struct D2D_MATRIX_3X2_F *v7; // r9
  __int64 v8; // r10
  float v10; // xmm3_4
  __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  _BYTE *v16; // rcx
  __int64 v17; // r8
  struct Mesh::VertexAAOffsetsResource **v18; // rdx
  unsigned int v19; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v20; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int128 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  _BYTE v25[72]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-58h] BYREF
  float v27; // [rsp+B0h] [rbp-50h]
  float v28; // [rsp+B4h] [rbp-4Ch]
  unsigned __int64 v29; // [rsp+B8h] [rbp-48h] BYREF
  float v30; // [rsp+C0h] [rbp-40h]
  _BYTE *v31; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE *v32; // [rsp+D8h] [rbp-28h]
  char *v33; // [rsp+E0h] [rbp-20h]
  _BYTE v34[160]; // [rsp+E8h] [rbp-18h] BYREF
  char v35; // [rsp+188h] [rbp+88h] BYREF

  if ( !D2DMatrixHelper::Is2DAxisAlignedPreserving(a4, (const struct D2D_MATRIX_3X2_F *)a2) )
  {
    return 0LL;
  }
  LODWORD(v24) = 0;
  CMILMatrix::CMILMatrix((CMILMatrix *)v25, v7);
  CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
    (const struct CRoundedRectangleGeometryData *)(*(_QWORD *)(v8 + 16) + 16LL),
    (const struct CMILMatrix *)v25,
    (struct CRoundedRectangleGeometryData *)&v20);
  if ( !CRoundedRectangleGeometryData::AreAllCornerRadiiEqual((CRoundedRectangleGeometryData *)&v20) )
  {
    return 0LL;
  }
  CRoundedRectangleGeometryData::GetBaseRect((__int64)&v20, (__int64)&v26);
  v10 = *(float *)&v21;
  if ( (float)((float)(v27 - *(float *)&v26) - (float)(*(float *)&v21 * 2.0)) <= 0.0000011920929
    || (float)((float)(v28 - *((float *)&v26 + 1)) - (float)(*((float *)&v21 + 1) * 2.0)) <= 0.0000011920929
    || !a5 && !CMeshCacheManager::IsFullyAntialiased(*((const enum D2D1_EDGE_FLAGS **)a2 + 3), *((_QWORD *)a2 + 1)) )
  {
    return 0LL;
  }
  v29 = *((_QWORD *)a2 + 1);
  v30 = v10 / *((float *)&v21 + 1);
  std::map<CMeshCacheManager::RoundedRectangleCacheKey,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>::_Try_emplace<CMeshCacheManager::RoundedRectangleCacheKey const &,>(
    (__int64 *)this,
    (__int64)&v26,
    &v29);
  v11 = v26;
  if ( !*(_QWORD *)(v26 + 48) )
  {
    if ( a5 )
    {
      v12 = *((_QWORD *)a2 + 1);
      v31 = v34;
      v19 = 3;
      v32 = v34;
      v33 = &v35;
      detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::resize(
        (__int64 *)&v31,
        v12,
        &v19);
      v13 = *(_QWORD *)(v11 + 48);
      v14 = *((_OWORD *)a2 + 1);
      v20 = *(_OWORD *)a2;
      v15 = *((_OWORD *)a2 + 2);
      v21 = v14;
      v22 = (__int64)v31;
      v24 = *((_QWORD *)a2 + 6);
      *(_QWORD *)(v11 + 48) = 0LL;
      v23 = v15;
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      }
      Mesh::VertexAAOffsetsResource::Create(
        (const struct Mesh::MeshDesc *)&v20,
        (struct Mesh::VertexAAOffsetsResource **)(v11 + 48));
      v16 = v31;
      v17 = (v32 - v31) >> 2;
      if ( v17 )
      {
        detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::clear_region(
          (__int64 *)&v31,
          0LL,
          v17);
        v16 = v31;
      }
      v31 = 0LL;
      if ( v16 == v34 )
      {
        v16 = 0LL;
      }
      operator delete(v16);
    }
    else
    {
      v18 = (struct Mesh::VertexAAOffsetsResource **)(v26 + 48);
      *(_QWORD *)(v26 + 48) = 0LL;
      Mesh::VertexAAOffsetsResource::Create(a2, v18);
    }
  }
  return *(struct Mesh::VertexAAOffsetsResource **)(v11 + 48);
}
