/*
 * XREFs of ?Create@CNineGridDrawListBrush@@SAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBVInsets@@1_NPEAPEAV1@@Z
 * Callers:
 *     ?CreateLayoutGeometryDrawListBrush@CNineGridBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 *     ?CreateShadowOpacityBrush@ShadowIntermediates@CDropShadow@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@MPEAPEAVCDrawListBrush@@@Z
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetBrushParameters@CNineGridBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetCasterShadowInputBrush@CProjectedShadow@@AEBAJPEAVCDrawingContext@@PEAPEAVCDrawListBrush@@@Z
 * Callees:
 *     ??0CNineGridDrawListBrush@@AEAA@$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBVInsets@@1_N@Z
 *     ??_GCNineGridDrawListBrush@@UEAAPEAXI@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCNineGridDrawListBrush@@@Z
 *     ?Initialize@CNineGridDrawListBrush@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CNineGridDrawListBrush::Create(
        struct CNineGridDrawListBrush *a1,
        _DWORD *a2,
        _DWORD *a3,
        char a4,
        CNineGridDrawListBrush **a5)
{
  struct CObjectCache *ObjectCache; // r10
  _QWORD *v10; // rax
  int v11; // ecx
  CNineGridDrawListBrush *v12; // rax
  __int64 v13; // rcx
  CNineGridDrawListBrush *v14; // rbx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // edi

  ObjectCache = CThreadContext::GetObjectCache(a1);
  v10 = 0LL;
  v11 = *((_DWORD *)ObjectCache + 1);
  if ( v11 )
  {
    v10 = (_QWORD *)*((_QWORD *)ObjectCache + 1);
    *((_QWORD *)ObjectCache + 1) = *v10;
    *((_DWORD *)ObjectCache + 1) = v11 - 1;
  }
  if ( (v10 || (v10 = DefaultHeap::Alloc(0x240uLL)) != 0LL)
    && (v12 = (CNineGridDrawListBrush *)CNineGridDrawListBrush::CNineGridDrawListBrush(
                                          (__int64)v10,
                                          (__int64 *)a1,
                                          a2,
                                          a3,
                                          a4),
        (v14 = v12) != 0LL) )
  {
    v15 = CNineGridDrawListBrush::Initialize(v12);
    v17 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x29u, 0LL);
      CNineGridDrawListBrush::`scalar deleting destructor'(v14, 1);
    }
    else
    {
      *a5 = v14;
    }
  }
  else
  {
    v17 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, 0x8007000E, 0x27u, 0LL);
  }
  return v17;
}
