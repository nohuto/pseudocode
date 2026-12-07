/*
 * XREFs of ?Create@CEmptyRegionDrawListBrush@@SAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@PEAPEAV1@@Z
 * Callers:
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 * Callees:
 *     ??_GCEmptyRegionDrawListBrush@@UEAAPEAXI@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCEmptyRegionDrawListBrush@@@Z
 *     ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CEmptyRegionDrawListBrush::Create(
        struct CDrawingContext *a1,
        struct D2D_RECT_F *a2,
        __int64 *a3,
        _QWORD *a4)
{
  struct CObjectCache *ObjectCache; // rax
  char *v9; // rbx
  int v10; // edx
  __int64 v11; // rax
  signed __int32 v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // edi
  __int64 v16; // rcx

  ObjectCache = CThreadContext::GetObjectCache(a1);
  v9 = 0LL;
  v10 = *((_DWORD *)ObjectCache + 1);
  if ( v10 )
  {
    v9 = (char *)*((_QWORD *)ObjectCache + 1);
    *((_QWORD *)ObjectCache + 1) = *(_QWORD *)v9;
    *((_DWORD *)ObjectCache + 1) = v10 - 1;
  }
  if ( v9 || (v9 = (char *)DefaultHeap::Alloc(0xA0uLL)) != 0LL )
  {
    *(_OWORD *)(v9 + 8) = *(_OWORD *)&_xmm;
    *(_QWORD *)v9 = &CEmptyRegionDrawListBrush::`vftable';
    v9[52] = 0;
    v9[64] = 0;
    *((_QWORD *)v9 + 3) = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
    v11 = *a3;
    *a3 = 0LL;
    *((_QWORD *)v9 + 9) = v11;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_QWORD *)v9 + 11) = v9 + 96;
    *((_DWORD *)v9 + 24) = 0;
    v12 = CEmptyRegionDrawListBrush::Initialize((CEmptyRegionDrawListBrush *)v9, (CD3DDevice **)a1, a2);
    v14 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x1Du, 0LL);
      CEmptyRegionDrawListBrush::`scalar deleting destructor'((void **)v9, 1);
    }
    else
    {
      *a4 = v9;
    }
  }
  else
  {
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, 0x8007000E, 0x1Bu, 0LL);
  }
  return v14;
}
