/*
 * XREFs of ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 * Callers:
 *     ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 *     ?BeginWalk@?$CGraphWalker@VCVisual@@@@QEAAJPEAVCVisual@@PEBV2@@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CThreadContext::RegisterGraphWalkRoot(unsigned __int64 *a1)
{
  _QWORD *Value; // rbx
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  int v6; // ebx
  __int64 v8; // rdx
  CThreadContext *v9; // rax
  __int64 v10; // rcx
  CThreadContext *v11; // rax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v9 = (CThreadContext *)operator new(0x190uLL);
    if ( !v9 || (v11 = CThreadContext::CThreadContext(v9), (Value = v11) == 0LL) )
    {
      v6 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, 0x8007000E, 0x42u, 0LL);
      v12 = 208LL;
      goto LABEL_15;
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v11);
  }
  v3 = Value[3];
  if ( (v3 & 2) != 0 )
  {
    v4 = *(_QWORD *)(v3 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    v4 = Value[3] & 1LL;
  }
  v5 = 0LL;
  if ( v4 )
  {
    while ( a1 != CPtrArrayBase::operator[](Value + 3, v5) )
    {
      v5 = v8 + 1;
      if ( v5 >= v4 )
      {
        goto LABEL_5;
      }
    }
    v6 = -2147467260;
    v12 = 217LL;
  }
  else
  {
LABEL_5:
    v6 = CPtrArrayBase::InsertAt((CPtrArrayBase *)(Value + 3), (unsigned __int64)a1, v4);
    if ( v6 >= 0 )
    {
      return 0LL;
    }
    v12 = 221LL;
  }
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
