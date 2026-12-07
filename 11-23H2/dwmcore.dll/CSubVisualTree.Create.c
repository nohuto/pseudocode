/*
 * XREFs of ?Create@CSubVisualTree@@KAJPEAVCVisual@@PEAPEAVCVisualTree@@@Z
 * Callers:
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 *     ?DrawVisual@CDrawingContext@@UEAAJPEAVCVisual@@@Z
 * Callees:
 *     ??0CVisualTree@@IEAA@PEAVCComposition@@PEAVCVisual@@@Z
 *     ??2CVisualTree@@KAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CalcRootBounds@CVisual@@QEBAJPEAV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSubVisualTree::Create(struct CVisual *a1, struct CVisualTree **a2)
{
  CVisualTree *v5; // rax
  CVisualTree *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)CVisual::GetVisualTree(a1, a2) >= 0 )
  {
    return 0LL;
  }
  v5 = (CVisualTree *)CVisualTree::operator new();
  v6 = v5;
  if ( v5 )
  {
    CVisualTree::CVisualTree(v5, g_pComposition, a1);
    ++CSubVisualTree::s_cSubTrees;
    *(_QWORD *)v6 = &CSubVisualTree::`vftable';
    *((_DWORD *)v6 + 1151) = 0;
    *((_DWORD *)v6 + 1150) = 0;
    *((_DWORD *)v6 + 1149) = 0;
    *((_DWORD *)v6 + 1148) = 0;
    *((_BYTE *)v6 + 4712) = 0;
    CMILRefCountImpl::AddReference((CVisualTree *)((char *)v6 + 8));
  }
  else
  {
    v6 = 0LL;
  }
  v7 = CVisual::CalcRootBounds(*((CLayerVisual **)v6 + 8), (__int64)v6 + 72);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a2 = v6;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    24LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\subvisualtree.cpp",
    (const char *)(unsigned int)v7);
  CResource::InternalRelease(v6);
  return v8;
}
