/*
 * XREFs of ?CollectAdditionalDirtyRects@CWindowNode@@UEAAJPEBVCVisualTree@@PEAVCDirtyRegion@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?AddNewComposeTopContent@CDesktopTree@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?CollectAdditionalDirtyRects@CVisual@@MEAAJPEBVCVisualTree@@PEAVCDirtyRegion@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetAccumShape@CGdiSpriteBitmap@@QEAA?AVCShapePtr@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowNode::CollectAdditionalDirtyRects(
        __int64 a1,
        CDesktopTree *a2,
        __int64 a3,
        CMILMatrix *a4,
        float *a5)
{
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // edi
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rax
  const struct CShape *v14; // r8
  _QWORD v15[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = CVisual::CollectAdditionalDirtyRects((CVisual *)a1, (__int64)a2, a3, a4, a5);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x14Au, 0LL);
  }
  else if ( *(_BYTE *)(a1 + 890)
         && !*(_BYTE *)(a1 + 891)
         && *(_BYTE *)(a1 + 895)
         && (*(unsigned __int8 (__fastcall **)(CDesktopTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    v12 = CPtrArrayBase::operator[]((__int64 *)(a1 + 776), 0LL);
    CGdiSpriteBitmap::GetAccumShape((__int64)v12, (CShapePtr *)v15, 1);
    if ( v15[0] )
    {
      v13 = CPtrArrayBase::operator[]((__int64 *)(a1 + 776), 0LL);
      if ( (int)CDesktopTree::AddNewComposeTopContent(
                  a2,
                  (struct IBitmapResource *)((unsigned __int64)(v13 + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)v13 >> 64)),
                  v14,
                  a4) >= 0 )
      {
        *(_BYTE *)(a1 + 891) = 1;
      }
    }
    CShapePtr::Release((CShapePtr *)v15);
  }
  return v10;
}
