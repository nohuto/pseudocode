/*
 * XREFs of ??1CBlurRenderingGraph@@EEAA@XZ
 * Callers:
 *     ??_ECBlurRenderingGraph@@EEAAPEAXI@Z
 * Callees:
 *     ??1CExternalEffectGraph@@MEAA@XZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CBlurRenderingGraph::~CBlurRenderingGraph(CBlurRenderingGraph *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &CBlurRenderingGraph::`vftable';
  *((_DWORD *)this + 10) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 16, 0x18u);
  *((_BYTE *)this + 200) = 1;
  CExternalEffectGraph::~CExternalEffectGraph(this, v2);
}
