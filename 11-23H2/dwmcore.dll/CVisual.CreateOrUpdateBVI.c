/*
 * XREFs of ?CreateOrUpdateBVI@CVisual@@QEAAJAEBVCVisualTreePath@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callers:
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??3@YAXPEAX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Create@CBackdropVisualImage@@SAJPEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_NPEAPEAV1@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetBackdropVisualImage@CTreeData@@IEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?SetBackdropVisualImage@CTreeData@@IEAAXAEBVCVisualTreePath@@PEAVCBackdropVisualImage@@@Z
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 */

__int64 __fastcall CVisual::CreateOrUpdateBVI(
        struct CVisual *a1,
        struct CVisualTreePath *a2,
        float *a3,
        char a4,
        char *a5)
{
  CVisual *v9; // rsi
  const struct CVisualTree *v10; // rbp
  CTreeData *v11; // r15
  struct CBackdropVisualImage *BackdropVisualImage; // rax
  CCachedVisualImage *v13; // rdi
  __int64 v14; // r9
  unsigned int v15; // ebx
  bool v17; // bp
  __int64 v18; // r8
  char **DebugString; // rax
  void **v20; // rbx
  const char **v21; // rax
  char *v22; // [rsp+30h] [rbp-38h] BYREF
  char *v23; // [rsp+38h] [rbp-30h] BYREF
  void *lpMem; // [rsp+78h] [rbp+10h] BYREF

  v9 = *(CVisual **)(*(_QWORD *)(*(_QWORD *)a2 + 8LL) + 64LL);
  v10 = *(const struct CVisualTree **)(*((_QWORD *)a2 + 1) - 8LL);
  v11 = CVisual::EnsureTreeData(a1, v10);
  BackdropVisualImage = CTreeData::GetBackdropVisualImage(v11, a2);
  v13 = BackdropVisualImage;
  if ( BackdropVisualImage )
  {
    CMILRefCountImpl::AddReference((struct CBackdropVisualImage *)((char *)BackdropVisualImage + 8));
  }
  else
  {
    v17 = CVisual::GetVisualTreeNoRef(v9) == v10;
    lpMem = 0LL;
    CBackdropVisualImage::Create(g_pComposition, a1, a2, v17, (struct CBackdropVisualImage **)&lpMem);
    v13 = (CCachedVisualImage *)lpMem;
    CTreeData::SetBackdropVisualImage(v11, a2, (struct CBackdropVisualImage *)lpMem);
    if ( dword_1803E3760 )
    {
      DebugString = CVisualTreePath::GetDebugString((__int64 *)a2, (char **)&lpMem, v18);
      v20 = (void **)DwmDbg::DbgString::DbgString(&v22, "pBVI=0x%p, bviPath=[%s]", v13, *DebugString);
      v21 = (const char **)DwmDbg::DbgString::DbgString(&v23, "Visual-CreatedNewBVI");
      DwmDbg::Backdrops::LogBrushEtwEvent(v21, a1, v20);
      if ( lpMem )
      {
        operator delete(lpMem);
      }
    }
  }
  LOBYTE(v14) = a4;
  v15 = CBackdropVisualImage::ValidateRootAndSourceRectangle(v13, (__int64)v9, a3, v14, a5);
  if ( v13 )
  {
    CResource::InternalRelease(v13);
  }
  return v15;
}
