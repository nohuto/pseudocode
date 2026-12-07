/*
 * XREFs of ?EmitCpuClipAntialiasTemplateGeometry@@YAJPEAVCD3DBatchExecutionContext@@PEBVCCpuClipAntialiasBatchCommand@@_N@Z
 * Callers:
 *     ?EmitGeometryImpl@CRenderingEffect@@KAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@_N@Z
 * Callees:
 *     ??$TransferVertices@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@YAXAEBV?$CCommonTransferParameters@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBVCMILMatrix@@1_N@Z
 *     ?AppendGeometry@CD3DBatchExecutionContext@@AEAAJIIAEBV?$span@$$CBG$0?0@gsl@@PEAPEAX1@Z
 *     ?FillLightingData@CCpuClipAntialiasDrawListEntry@@QEBAXAEBUBounds@CCpuClipAntialiasSink@@_NAEBVCMILMatrix@@AEBV?$StridedSpan@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@@Z
 *     ?FillVertexColor@CCpuClipAntialiasDrawListEntry@@QEBAX_NMAEBV?$StridedSpan@K@@@Z
 *     ?FillVertexUVs@CCpuClipAntialiasDrawListEntry@@QEBAXAEBUBounds@CCpuClipAntialiasSink@@AEBV?$StridedSpan@UUVxN@CCpuClipAntialiasSink@@@@_K@Z
 *     ?GetAntialiasTemplateGeometry@CCpuClipAntialiasSink@@QEBAXW4TemplateID@1@AEBUBounds@1@PEAUTemplateGeometryDesc@1@@Z
 *     ?GetScaleCorrectLocalToWorldTransform@CDrawListPrimitive@@QEBA?AVCMILMatrix@@AEBV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ?TransferAliasedVertices@@YAXAEBV?$CCommonTransferParameters@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@@Z
 *     _lambda_75bd1881e8aaf2903e1375b049ea539d_::operator()
 */

__int64 __fastcall EmitCpuClipAntialiasTemplateGeometry(
        struct CD3DBatchExecutionContext *a1,
        const struct CCpuClipAntialiasBatchCommand *a2,
        char a3)
{
  float *v3; // r12
  __int64 v4; // rsi
  __int64 v6; // rbx
  unsigned int v8; // r13d
  signed __int32 appended; // eax
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // rsi
  int v13; // ebx
  __int64 v14; // rcx
  float v15; // xmm0_4
  __int64 v16; // rdi
  gsl::details *v17; // rcx
  float v18; // xmm0_4
  unsigned int v19; // r8d
  __int64 v20; // r9
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  bool v24; // zf
  __int64 v25; // r13
  int v27; // [rsp+28h] [rbp-D8h]
  int v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+58h] [rbp-A8h]
  int v31; // [rsp+5Ch] [rbp-A4h]
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+68h] [rbp-98h]
  int v34; // [rsp+6Ch] [rbp-94h]
  unsigned __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v36; // [rsp+78h] [rbp-88h]
  unsigned __int64 v37; // [rsp+80h] [rbp-80h]
  unsigned __int64 v38; // [rsp+88h] [rbp-78h]
  unsigned __int64 v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  __int64 v41; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-58h]
  int v43; // [rsp+B0h] [rbp-50h]
  int v44; // [rsp+B4h] [rbp-4Ch]
  unsigned __int32 v45; // [rsp+C0h] [rbp-40h]
  float Y; // [rsp+C4h] [rbp-3Ch] BYREF
  __int64 v47; // [rsp+C8h] [rbp-38h]
  __m128 v48[9]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v49; // [rsp+170h] [rbp+70h]
  int v52; // [rsp+188h] [rbp+88h]

  v3 = (float *)((char *)a2 + 100);
  v4 = *((unsigned int *)a2 + 24);
  v47 = *((_QWORD *)a2 + 1);
  v52 = v4;
  v6 = *(_QWORD *)(v47 + 80);
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  CCpuClipAntialiasSink::GetAntialiasTemplateGeometry(v6, v4, (__int64)a2 + 100, (__int64)&v35);
  CDrawListPrimitive::GetScaleCorrectLocalToWorldTransform(*(_QWORD *)(v6 + 8 * v4 + 40), v48, (__m128 *)a2 + 1);
  v8 = v35;
  v32 = 0LL;
  appended = CD3DBatchExecutionContext::AppendGeometry((__int64)a1, v35, 0, (unsigned int *)&v41, &v32, 0LL);
  v45 = appended;
  if ( appended < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, appended, 0x10Fu, 0LL);
  }
  else
  {
    v11 = v8;
    v12 = v8;
    v49 = 0;
    v13 = (*((_BYTE *)a1 + 72) != 0 ? 48 : 16) + 8 * *((_DWORD *)a1 + 19);
    v15 = modff(v3[1], &Y);
    v16 = v32;
    if ( v15 > 0.000081380211 )
    {
      v29 = v32;
      v30 = v13;
      v31 = 2;
      lambda_75bd1881e8aaf2903e1375b049ea539d_::operator()(
        v14,
        (__int64)&v35,
        0,
        2u,
        v15,
        v27,
        (unsigned int *)v48,
        v28,
        &v29);
      v8 = v35;
      v12 -= 2LL;
      v49 = 2;
    }
    v18 = modff(v3[2], &Y);
    if ( v18 > 0.000081380211 )
    {
      v30 = v13;
      v31 = 2;
      v29 = v16 + (int)(v13 * (v12 + v49 - 2));
      lambda_75bd1881e8aaf2903e1375b049ea539d_::operator()(
        v29,
        (__int64)&v35,
        v8 - 4,
        v8 - 2,
        v18,
        v27,
        (unsigned int *)v48,
        v28,
        &v29);
      v12 -= 2LL;
    }
    if ( v12 )
    {
      v19 = v40;
      v20 = (unsigned int)v38;
      v21 = v39 + (int)(v49 * v40);
      if ( v49 >= v35 )
      {
        gsl::details::terminate(v17);
        JUMPOUT(0x180037589LL);
      }
      v22 = v36;
      LODWORD(v40) = 0;
      HIDWORD(v40) = (_DWORD)FLOAT_1_0;
      v36 = v37 + (int)(v49 * v38);
      v35 = v22 + 8LL * v49;
      v37 = __PAIR64__(v12, v38);
      v38 = v21;
      v39 = __PAIR64__(v12, v19);
      LOBYTE(v41) = 1;
      v42 = v16 + (int)(v49 * v13);
      v43 = v13;
      v44 = v12;
      if ( (_DWORD)v12 )
      {
        TransferVertices<Vertex_UVxN<VertexXYW_ColorDW>>((__int64)&v35, v49, (unsigned int *)v48, v20);
      }
      else
      {
        TransferAliasedVertices((__int64)&v35);
      }
    }
    v32 = v16 + 12;
    v23 = v16 + 48;
    v33 = v13;
    v24 = *((_BYTE *)a1 + 72) == 0;
    v34 = v11;
    v30 = v13;
    v31 = v11;
    if ( v24 )
    {
      v23 = v16 + 16;
    }
    v25 = v47;
    v29 = v23;
    CCpuClipAntialiasDrawListEntry::FillVertexColor(v47, v52 != 1, *((float *)a2 + 22), (__int64)&v32);
    CCpuClipAntialiasDrawListEntry::FillVertexUVs(v25, (__int64)v3, (__int64)&v29, (char *)*((unsigned int *)a1 + 19));
    if ( *((_BYTE *)a1 + 72) )
    {
      v29 = v16;
      v30 = v13;
      v31 = v11;
      CCpuClipAntialiasDrawListEntry::FillLightingData(
        v25,
        (__int64)v3,
        a3,
        (const struct CCpuClipAntialiasBatchCommand *)((char *)a2 + 112),
        &v29);
    }
  }
  return v45;
}
