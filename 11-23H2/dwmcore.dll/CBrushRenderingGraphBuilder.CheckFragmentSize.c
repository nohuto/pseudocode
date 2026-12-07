/*
 * XREFs of ?CheckFragmentSize@CBrushRenderingGraphBuilder@@IEAAJPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?Build@CProjectedShadowApproxBlurGraphBuilder@@AEAAJPEAVCBrush@@0PEAPEAUIEffectInstance@Composition@UI@Windows@@@Z
 * Callees:
 *     ??1CRenderingTechniqueFragment@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NeedsToBeBrokenUp@CRenderingTechniqueFragment@@QEBA_NPEAVCBrushRenderingGraph@@@Z
 *     ?RemoveLargestInputFragment@CRenderingTechniqueFragment@@QEAA?AV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAVCBrushRenderingGraph@@I@Z
 */

__int64 __fastcall CBrushRenderingGraphBuilder::CheckFragmentSize(
        CBrushRenderingGraphBuilder *this,
        struct CRenderingTechniqueFragment *a2)
{
  __int64 v2; // r14
  unsigned __int32 v5; // edi
  const struct CBrushRenderingGraph *v7; // r8
  signed __int32 v8; // eax
  __int64 v9; // rcx
  int v10; // [rsp+50h] [rbp+8h] BYREF
  CRenderingTechniqueFragment *v11; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_QWORD *)this;
  v5 = 0;
  while ( CRenderingTechniqueFragment::NeedsToBeBrokenUp(a2, *(struct CBrushRenderingGraph **)this) )
  {
    v7 = *(const struct CBrushRenderingGraph **)this;
    v10 = *(_DWORD *)(v2 + 168);
    CRenderingTechniqueFragment::RemoveLargestInputFragment((__int64)a2, &v11, v7, v10);
    v8 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment((__int64 *)this, (__int64 *)&v11, &v10);
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x23Du, 0LL);
      if ( v11 )
      {
        CRenderingTechniqueFragment::~CRenderingTechniqueFragment(v11);
        operator delete(v11);
      }
      return v5;
    }
    if ( v11 )
    {
      CRenderingTechniqueFragment::~CRenderingTechniqueFragment(v11);
      operator delete(v11);
    }
  }
  return v5;
}
