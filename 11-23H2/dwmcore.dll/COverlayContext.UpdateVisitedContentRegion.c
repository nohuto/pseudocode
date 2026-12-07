/*
 * XREFs of ?UpdateVisitedContentRegion@COverlayContext@@AEAAXXZ
 * Callers:
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@33W4DXGI_MODE_ROTATION@@I_N5@Z
 * Callees:
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

void __fastcall COverlayContext::UpdateVisitedContentRegion(COverlayContext *this)
{
  char *v2; // rsi
  unsigned int v3; // edi
  signed __int32 v4; // eax
  signed __int32 v5; // eax
  int *v6; // [rsp+20h] [rbp-B8h] BYREF
  int v7; // [rsp+28h] [rbp-B0h] BYREF
  void *v8[10]; // [rsp+70h] [rbp-68h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  if ( *((_DWORD *)this + 2818) )
  {
    v7 = 0;
    v6 = &v7;
    v2 = (char *)this + 11248;
    v3 = 0;
    do
    {
      FastRegion::CRegion::CRegion((FastRegion::CRegion *)v8, (const struct tagRECT *)(*(_QWORD *)v2 + 16LL * v3));
      v4 = FastRegion::CRegion::Union((void **)&v6, v8);
      if ( v4 < 0 )
      {
        ModuleFailFastForHRESULT(v4, retaddr);
      }
      FastRegion::CRegion::FreeMemory(v8);
      ++v3;
    }
    while ( v3 < *((_DWORD *)this + 2818) );
    v5 = FastRegion::CRegion::Union((void **)this + 1397, (void **)&v6);
    if ( v5 < 0 )
    {
      ModuleFailFastForHRESULT(v5, retaddr);
    }
    *((_DWORD *)v2 + 6) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v2, 0x10u);
    FastRegion::CRegion::FreeMemory((void **)&v6);
  }
}
