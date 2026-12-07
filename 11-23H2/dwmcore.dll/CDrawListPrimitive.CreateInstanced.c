/*
 * XREFs of ?CreateInstanced@CDrawListPrimitive@@SAJAEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@IV?$span@$$CBG$0?0@gsl@@V?$span@UInstance_Pos4_QRot_ColorDW_Size2@@$0?0@4@_NW4Enum@ParticleSortMode@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateParticlesPrimitive@CParticleEmitterVisual@@IEAAJPEAVCDrawListPrimitive@@PEAPEAV2@@Z
 * Callees:
 *     ?AlignVertexCount@@YAXPEAUGeometryCounts@CDrawListPrimitive@@@Z
 *     ?InitializeInstanced@CDrawListPrimitive@@IEAAXAEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@IV?$span@$$CBG$0?0@gsl@@V?$span@UInstance_Pos4_QRot_ColorDW_Size2@@$0?0@4@_NW4Enum@ParticleSortMode@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     PrimitiveStorage::Alloc_16_
 */

__int64 __fastcall CDrawListPrimitive::CreateInstanced(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int *a4,
        int a5,
        int a6,
        PrimitiveStorage::CInlineStorageBase **a7)
{
  unsigned int v8; // edi
  __int64 v11; // rcx
  PrimitiveStorage::CInlineStorageBase *v12; // rbx
  __int64 v13; // r8
  __int128 v14; // xmm1
  int v16; // [rsp+28h] [rbp-50h]
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  __int128 v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+60h] [rbp-18h]

  *(_QWORD *)&v18 = *(unsigned int *)(a1 + 12);
  v8 = 0;
  HIDWORD(v18) = *a3;
  v19 = *a4;
  DWORD2(v18) = 2;
  AlignVertexCount((struct CDrawListPrimitive::GeometryCounts *)&v18);
  v12 = PrimitiveStorage::Alloc_16_((struct CDrawListPrimitive::GeometryCounts *)&v18);
  if ( v12 )
  {
    v14 = *(_OWORD *)a3;
    v17 = *(_OWORD *)a4;
    v18 = v14;
    CDrawListPrimitive::InitializeInstanced((__int64)v12, (__int64 *)a1, v13, (__int64)&v18, (__int64)&v17, v16, a6);
    *a7 = v12;
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x8007000E, 0x96u, 0LL);
  }
  return v8;
}
