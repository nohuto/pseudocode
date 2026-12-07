/*
 * XREFs of ?CreateRenderingEffect@CCommonRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 * Callers:
 *     ?AppendCpuClipAntialiasHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@_N2PEA_N@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??$CreateRenderingEffectWorker@VCCommonRenderingEffect@@@CCommonRenderingEffectFactory@@SAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCBrushRenderingGraph@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCommonRenderingEffectFactory::CreateRenderingEffect(__int64 a1, __int128 *a2, __int64 *a3)
{
  unsigned __int32 v3; // ebx
  signed __int32 RenderingEffect; // eax
  __int64 v7; // rcx
  __int64 v9; // rax
  signed __int32 v10; // eax
  __int64 v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( *(_QWORD *)a2 )
  {
    v12 = *a2;
    RenderingEffect = CCommonRenderingEffectFactory::CreateRenderingEffectWorker<CCommonRenderingEffect>(
                        (gsl::details *)&v12,
                        a3);
    v3 = RenderingEffect;
    if ( RenderingEffect < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, RenderingEffect, 0x46u, 0LL);
    }
  }
  else
  {
    v9 = CCommonRenderingEffectFactory::s_cpSolidColorEffect;
    if ( !CCommonRenderingEffectFactory::s_cpSolidColorEffect )
    {
      wil::com_ptr_t<CBrushRenderingGraph,wil::err_returncode_policy>::reset(&CCommonRenderingEffectFactory::s_cpSolidColorEffect);
      v12 = *a2;
      v10 = CCommonRenderingEffectFactory::CreateRenderingEffectWorker<CCommonRenderingEffect>(
              (gsl::details *)&v12,
              &CCommonRenderingEffectFactory::s_cpSolidColorEffect);
      v3 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x4Cu, 0LL);
        return v3;
      }
      v9 = CCommonRenderingEffectFactory::s_cpSolidColorEffect;
    }
    *a3 = v9;
    (**(void (__fastcall ***)(__int64))CCommonRenderingEffectFactory::s_cpSolidColorEffect)(CCommonRenderingEffectFactory::s_cpSolidColorEffect);
  }
  return v3;
}
