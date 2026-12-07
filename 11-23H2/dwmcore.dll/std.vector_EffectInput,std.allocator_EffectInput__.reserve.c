/*
 * XREFs of ?reserve@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ?_Reallocate_exactly@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAX_K@Z
 */

unsigned __int64 __fastcall std::vector<EffectInput>::reserve(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  result = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  if ( a2 > result )
  {
    if ( a2 > 0x276276276276276LL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    return std::vector<EffectInput>::_Reallocate_exactly((struct EffectInput **)a1, a2);
  }
  return result;
}
