/*
 * XREFs of ?RenderExternalEffect@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@AEBU_GUID@@AEBUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ?ConfigureIntermediateFromBackdropInput@CBrushRenderingGraph@@KAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ConfigureIntermediateFromInput@CBrushRenderingGraph@@IEBAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEAU3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CBrushRenderingGraph::RenderExternalEffect(
        CBrushRenderingGraph *this,
        struct CDrawingContext *a2,
        const struct _GUID *a3,
        const struct EffectStage *a4,
        const struct CBrushRenderingGraph::IntermediateConfigurationInputs *a5,
        struct EffectInput *a6)
{
  const struct EffectInput *v6; // rdi
  __int128 v10; // xmm0
  bool v11; // zf
  int v12; // eax
  unsigned int v13; // esi
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF
  char *v16; // [rsp+40h] [rbp-38h]
  _QWORD v17[2]; // [rsp+48h] [rbp-30h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  int v19; // [rsp+5Ch] [rbp-1Ch]
  struct D2D_VECTOR_2F v20; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = (const struct EffectStage *)((char *)a4 + 8);
  v17[0] = a6;
  v18 = 0;
  v10 = *(_OWORD *)a5;
  v19 = 0;
  v11 = *((_BYTE *)a4 + 52) == 0;
  v15 = v10;
  v16 = (char *)a4 + 8;
  if ( v11 || !*((_BYTE *)a4 + 109) )
  {
    CBrushRenderingGraph::ConfigureIntermediateFromInput(
      this,
      (FLOAT *)&v15,
      (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)v17);
  }
  else
  {
    CBrushRenderingGraph::ConfigureIntermediateFromBackdropInput(
      (FLOAT *)&v15,
      (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)v17);
  }
  v12 = CRenderingTechnique::ExecuteBlur(
          *(CRenderingTechnique **)(*((_QWORD *)this + 18) + 8LL * *(unsigned int *)a4),
          a2,
          v6,
          &v20,
          a6);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      558LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
      (const char *)(unsigned int)v12);
    return v13;
  }
  else
  {
    if ( (*((_BYTE *)v6 + 40) & 2) != 0 )
    {
      *((_DWORD *)a6 + 10) |= 2u;
    }
    if ( (*((_BYTE *)v6 + 40) & 4) != 0 )
    {
      *((_DWORD *)a6 + 10) |= 4u;
    }
    if ( (*((_DWORD *)v6 + 10) & 0x100) != 0 )
    {
      *((_DWORD *)a6 + 10) |= 0x100u;
    }
    return 0LL;
  }
}
