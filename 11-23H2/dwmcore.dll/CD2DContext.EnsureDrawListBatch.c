/*
 * XREFs of ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 * Callers:
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?Render@CHWDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?SubmitRenderCommand@CD2DContext@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@PEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 * Callees:
 *     ??4?$ComPtr@VClipPlaneInfoRef@@@WRL@Microsoft@@QEAAAEAV012@PEAVClipPlaneInfoRef@@@Z
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GetCurrentTargetNoRef@CD2DContext@@IEBAPEAVCD2DTarget@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenDrawListEntryBatch@CDrawListBatchManager@@IEAAJPEAVIDeviceTarget@@PEAPEAVCDrawListEntryBatch@@@Z
 *     ?SetLightingCollection@CDrawListEntryBatch@@QEAAJPEAVCHwLightCollectionBuffer@@@Z
 */

__int64 __fastcall CD2DContext::EnsureDrawListBatch(
        CD2DContext *this,
        struct CHwLightCollectionBuffer *a2,
        struct ClipPlaneInfoRef *a3)
{
  struct ClipPlaneInfoRef **v5; // rcx
  signed __int32 v7; // eax
  __int64 v8; // rcx
  unsigned __int32 v9; // ebx
  struct CD2DTarget *CurrentTargetNoRef; // rax
  signed __int32 v12; // eax
  __int64 v13; // rcx
  struct CHwLightCollectionBuffer *v14; // rdx
  struct CDrawListEntryBatch *v15; // rsi
  signed __int32 v16; // eax
  __int64 v17; // rcx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  struct CDrawListEntryBatch *v20; // [rsp+40h] [rbp+8h] BYREF

  v5 = (struct ClipPlaneInfoRef **)*((_QWORD *)this + 17);
  v20 = (struct CDrawListEntryBatch *)v5;
  if ( v5 )
  {
    if ( v5[4] == a3 )
    {
      v7 = CDrawListEntryBatch::SetLightingCollection(v5, a2);
      v9 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x1F4u, 0LL);
      }
    }
    else
    {
      CD2DContext::FlushDrawList(this);
      v18 = CD2DContext::EnsureDrawListBatch(this, a2, a3);
      v9 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x1F0u, 0LL);
      }
    }
  }
  else
  {
    CurrentTargetNoRef = CD2DContext::GetCurrentTargetNoRef(this);
    v12 = CDrawListBatchManager::OpenDrawListEntryBatch(
            (CD2DContext *)((char *)this + 8),
            *((struct IDeviceTarget **)CurrentTargetNoRef + 3),
            &v20);
    v9 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x1E1u, 0LL);
    }
    else
    {
      v14 = a2;
      v15 = v20;
      v16 = CDrawListEntryBatch::SetLightingCollection((struct CHwLightCollectionBuffer **)v20, v14);
      v9 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x1E3u, 0LL);
      }
      else
      {
        Microsoft::WRL::ComPtr<ClipPlaneInfoRef>::operator=((__int64 *)v15 + 4, (void (__fastcall ***)(_QWORD))a3);
      }
    }
  }
  return v9;
}
