/*
 * XREFs of ?Create@CDrawListPrimitive@@SAJAEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBV?$StridedSpan@$$CBUVertexAAFixup_UVxN@@@@IV?$span@G$0?0@gsl@@AEBUD2D_VECTOR_2F@@_NPEAPEAV1@@Z
 * Callers:
 *     ?CreateSkyBoxPrimitive@CCompositionSkyBoxBrush@@AEAAJPEAVCBrushDrawListGenerator@@PEAPEAVCDrawListPrimitive@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?UpdatePrimitive@CMegaRect@@QEAAJAEAUUpdatePrimitiveWorkingBuffers@1@@Z
 * Callees:
 *     ?AlignVertexCount@@YAXPEAUGeometryCounts@CDrawListPrimitive@@@Z
 *     ?Initialize@CDrawListPrimitive@@IEAAXAEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBV?$StridedSpan@$$CBUVertexAAFixup_UVxN@@@@IPEBGIAEBUD2D_VECTOR_2F@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     PrimitiveStorage::Alloc_16_
 */

__int64 __fastcall CDrawListPrimitive::Create(
        __int64 a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        _QWORD *Size,
        char a6,
        PrimitiveStorage::CInlineStorageBase **a7)
{
  unsigned int v8; // r15d
  unsigned int v9; // edi
  __int64 v13; // rcx
  PrimitiveStorage::CInlineStorageBase *v14; // rbx
  _DWORD v16[3]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-2Ch]
  int v18; // [rsp+50h] [rbp-28h]

  v8 = *(_DWORD *)a4;
  v16[0] = *(_DWORD *)(a1 + 12);
  v9 = 0;
  v16[1] = v16[0];
  v16[2] = a3;
  v17 = v8;
  v18 = 0;
  AlignVertexCount((struct CDrawListPrimitive::GeometryCounts *)v16);
  if ( v16[0] > 0x10000u || v17 > 0x1FFFE )
  {
    v16[0] = 0;
    v17 = 0;
  }
  v14 = PrimitiveStorage::Alloc_16_((struct CDrawListPrimitive::GeometryCounts *)v16);
  if ( v14 )
  {
    CDrawListPrimitive::Initialize((__int64)v14, a1, a2, a3, *(void **)(a4 + 8), v8, Size, a6);
    *a7 = v14;
  }
  else
  {
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, 0x8007000E, 0x42u, 0LL);
  }
  return v9;
}
