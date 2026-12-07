/*
 * XREFs of ?PrepareData@CMegaRect@@QEAAJAEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 * Callers:
 *     ?PrepMegaRectData@CMegaRectCollection@@AEAAJXZ
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$TransferVertices@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@YAXAEBVCDrawListPrimitive@@AEBVCMILMatrix@@_NMAEBV?$StridedSpan@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_GCRegion@@QEAAPEAXI@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetPrimitive@CMegaRectBatchCommand@@QEBAPEAVCDrawListPrimitive@@XZ
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Subtract@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 *     IsValidAxisAlignedRect
 *     memset_0
 *     ModuleFailFastForHRESULT
 *     ReorderAxisAlignedRectVertices
 *     VerticesHaveIntegralXY
 */

__int64 __fastcall CMegaRect::PrepareData(__m128 **a1, __int64 a2)
{
  unsigned int v4; // r12d
  struct CDrawListPrimitive *Primitive; // rax
  __int64 *v6; // rdx
  char *v7; // r14
  __int64 v8; // r13
  __int64 v9; // rdx
  char *v10; // rcx
  unsigned __int32 v11; // r15d
  char *v12; // rbx
  const void *v13; // r14
  SIZE_T v14; // rcx
  __m128 *v15; // rax
  __int64 v16; // r8
  __m128 *v17; // rcx
  int v18; // edx
  __int32 *v19; // rdi
  int v20; // ebx
  __int32 v21; // xmm1_4
  __int32 v22; // xmm1_4
  __m128 v23; // xmm0
  __m128 v24; // xmm1
  __m128 *v25; // rax
  __int32 *v26; // rax
  void **v27; // rax
  __m128 *v28; // rax
  __int32 v29; // r9d
  __int32 v30; // r10d
  __int32 v31; // r11d
  __int32 v32; // ebx
  _DWORD *v33; // rdx
  __int32 *v34; // r8
  __m128 *v35; // rcx
  const struct FastRegion::Internal::CRgnData **v37; // rbx
  __m128 v38; // xmm1
  __m128 v39; // xmm0
  __m128 v40; // xmm1
  signed __int32 v41; // eax
  size_t v42; // rbx
  char *v43; // rax
  unsigned int v44; // [rsp+20h] [rbp-69h]
  __m128 v45; // [rsp+30h] [rbp-59h] BYREF
  struct tagRECT v46; // [rsp+40h] [rbp-49h] BYREF
  void *v47[10]; // [rsp+50h] [rbp-39h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = 0;
  Primitive = CMegaRectBatchCommand::GetPrimitive((CMegaRectBatchCommand *)*a1);
  v7 = (char *)v6[1];
  v8 = (__int64)Primitive;
  v9 = *v6;
  v10 = &v7[-v9];
  v11 = 8 * *((_DWORD *)a1 + 6) + 16;
  v12 = (char *)(4 * v11);
  if ( v12 < &v7[-v9] )
  {
    v43 = (char *)(v9 + 4 * v11);
  }
  else
  {
    if ( v12 <= v10 )
    {
      goto LABEL_5;
    }
    if ( (unsigned __int64)v12 > *(_QWORD *)(a2 + 16) - v9 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((const void **)a2, (unsigned int)v12);
      goto LABEL_5;
    }
    v42 = v12 - v10;
    memset_0(v7, 0, v42);
    v43 = &v7[v42];
  }
  *(_QWORD *)(a2 + 8) = v43;
LABEL_5:
  v13 = *(const void **)a2;
  v14 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  v45.m128_u64[0] = *(_QWORD *)a2;
  v45.m128_u64[1] = v11 | 0x400000000LL;
  v15 = (__m128 *)DefaultHeap::Alloc(v14);
  v17 = a1[2];
  a1[2] = v15;
  if ( v17 )
  {
    operator delete(v17);
  }
  if ( !a1[2] )
  {
    v44 = 229;
LABEL_27:
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v17, 0LL, 0, 0x8007000E, v44, 0LL);
    return v4;
  }
  TransferVertices<Vertex_UVxN<VertexXYW_ColorDW>>(v8, *a1 + 1, v16, 1.0, (__int64)&v45);
  v45.m128_u64[0] = (unsigned __int64)v13;
  v45.m128_u64[1] = v11 | 0x400000000LL;
  if ( !VerticesHaveIntegralXY((__int64 *)&v45) )
  {
    return v4;
  }
  v45.m128_u64[0] = (unsigned __int64)v13;
  v45.m128_u64[1] = v11 | 0x400000000LL;
  if ( !IsValidAxisAlignedRect((__int64)&v45) )
  {
    return v4;
  }
  v18 = *((_DWORD *)a1 + 6);
  v45.m128_u64[0] = (unsigned __int64)a1[2];
  v19 = (__int32 *)v45.m128_u64[0];
  *(_QWORD *)&v46.left = v13;
  v20 = v18 + 2;
  v46.right = v11;
  v45.m128_i32[2] = 8 * (v18 + 2);
  v45.m128_i32[3] = 4;
  v46.bottom = 4;
  ReorderAxisAlignedRectVertices((__int64 *)&v46.left, v18, (__int64)&v45);
  v21 = v19[1];
  v45.m128_i32[0] = *v19;
  v45.m128_i32[1] = v21;
  v20 *= 16;
  v22 = *(__int32 *)((char *)v19 + v20 + 4);
  v45.m128_i32[2] = *(__int32 *)((char *)v19 + v20);
  v45.m128_i32[3] = v22;
  v23 = _mm_mul_ps(_mm_add_ps(v45, g_halfFixedPointForRounding), (__m128)_xmm);
  v24 = _mm_cmplt_ps(DirectX::g_XMMaxInt, v23);
  v45 = _mm_or_ps(_mm_andnot_ps(v24, (__m128)_mm_cvttps_epi32(v23)), _mm_and_ps(v24, DirectX::g_XMAbsMask));
  v25 = (__m128 *)DefaultHeap::Alloc(0x48uLL);
  v17 = v25;
  if ( v25 )
  {
    v26 = &v25->m128_i32[2];
    v17->m128_u64[0] = (unsigned __int64)v26;
    *v26 = 0;
  }
  else
  {
    v17 = 0LL;
  }
  v27 = (void **)a1[1];
  a1[1] = v17;
  if ( v27 )
  {
    CRegion::`scalar deleting destructor'(v27, 1);
  }
  v28 = a1[1];
  if ( !v28 )
  {
    v44 = 267;
    goto LABEL_27;
  }
  v29 = v45.m128_i32[0];
  v30 = v45.m128_i32[2];
  if ( v45.m128_i32[0] >= v45.m128_i32[2]
    || (v31 = v45.m128_i32[1], v32 = v45.m128_i32[3], v45.m128_i32[1] >= v45.m128_i32[3]) )
  {
    *(_DWORD *)v28->m128_u64[0] = 0;
  }
  else
  {
    v33 = (_DWORD *)v28->m128_u64[0];
    v34 = (__int32 *)(v28->m128_u64[0] + 28);
    *v33 = 2;
    *v34 = v29;
    v34[1] = v30;
    v33[1] = v29;
    v33[4] = (_DWORD)v34 - ((_DWORD)v33 + 12);
    v33[2] = v30;
    v33[3] = v31;
    v33[6] = (_DWORD)v34 - ((_DWORD)v33 + 20) + 8;
    v33[5] = v32;
  }
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty(&(*a1)[6].m128_f32[2]) )
  {
    v37 = (const struct FastRegion::Internal::CRgnData **)a1[1];
    v38 = _mm_mul_ps(_mm_add_ps(g_halfFixedPointForRounding, *v35), (__m128)_xmm);
    v39 = (__m128)_mm_cvttps_epi32(v38);
    v40 = _mm_cmplt_ps(DirectX::g_XMMaxInt, v38);
    v46 = (struct tagRECT)_mm_or_ps(_mm_and_ps(v40, DirectX::g_XMAbsMask), _mm_andnot_ps(v40, v39));
    FastRegion::CRegion::CRegion((FastRegion::CRegion *)v47, &v46);
    v41 = FastRegion::CRegion::Subtract(v37, (const struct FastRegion::Internal::CRgnData **)v47);
    if ( v41 < 0 )
    {
      ModuleFailFastForHRESULT(v41, retaddr);
    }
    FastRegion::CRegion::FreeMemory(v47);
  }
  return v4;
}
