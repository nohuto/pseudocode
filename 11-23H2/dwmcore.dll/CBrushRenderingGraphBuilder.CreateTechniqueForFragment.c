/*
 * XREFs of ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 * Callers:
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?Build@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@@Z
 *     ?Build@CProjectedShadowApproxBlurGraphBuilder@@AEAAJPEAVCBrush@@0PEAPEAUIEffectInstance@Composition@UI@Windows@@@Z
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 *     ?BuildPrescale@CBlurRenderingGraphBuilder@@AEAAJXZ
 *     ?CheckFragmentSize@CBrushRenderingGraphBuilder@@IEAAJPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??0CRenderingTechnique@@QEAA@PEAVCBrushRenderingGraph@@$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@Z
 *     ??_GCRenderingTechnique@@QEAAPEAXI@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBrushRenderingGraphBuilder::CreateTechniqueForFragment(__int64 *a1, __int64 *a2, _DWORD *a3)
{
  CRenderingTechnique *v6; // rax
  __int64 v7; // rcx
  CRenderingTechnique *v8; // rax
  CRenderingTechnique *v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // edi
  signed __int32 v15; // eax
  __int64 v16; // rcx
  DWORD v17; // ebp
  __int64 v18; // rcx
  CRenderingTechnique *v19; // [rsp+68h] [rbp+20h] BYREF

  v6 = (CRenderingTechnique *)DefaultHeap::Alloc(0x120uLL);
  if ( !v6 || (v8 = CRenderingTechnique::CRenderingTechnique(v6, *a1, a2), (v9 = v8) == 0LL) )
  {
    v13 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, 0x8007000E, 0x24Du, 0LL);
    return v13;
  }
  v10 = *a1 + 144;
  v19 = v8;
  v11 = *(_DWORD *)(v10 + 24);
  v12 = v11 + 1;
  if ( v11 + 1 < v11 )
  {
    v17 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    v13 = -2147024362;
    goto LABEL_11;
  }
  if ( v12 > *(_DWORD *)(v10 + 20) )
  {
    v15 = DynArrayImpl<0>::AddMultipleAndSet(v10, 8u, 1, &v19);
    v17 = v15;
    v13 = v15;
    if ( v15 >= 0 )
    {
      goto LABEL_6;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0xC0u, 0LL);
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x250u, 0LL);
    CRenderingTechnique::`scalar deleting destructor'(v9);
    return v13;
  }
  *(_QWORD *)(*(_QWORD *)v10 + 8LL * v11) = v9;
  *(_DWORD *)(v10 + 24) = v12;
LABEL_6:
  *a3 = *(_DWORD *)(v10 + 24) - 1;
  return 0;
}
