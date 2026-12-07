/*
 * XREFs of ?clear_region@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??0CVisual@@IEAA@PEAVCComposition@@@Z
 *     ??1CTreeData@@UEAA@XZ
 *     ?AgeOutOcclusionInfos@CTreeData@@IEAAXXZ
 *     ?clear@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Clear@CTreeData@@MEAAXXZ
 *     ?GetOptimizedRect@CDirtyRegion@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@IAEBV2@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEBVCOcclusionContext@@@Z
 *     ?Initialize@CVisualTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@std@@V?$checked_array_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@stdext@@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@0@0V12@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v5; // r9
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v9; // r10
  __int64 v10; // rsi
  __int64 *i; // rbx
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  char v14[32]; // [rsp+40h] [rbp-28h] BYREF

  v5 = a2;
  v6 = *a1;
  v7 = a3 + a2;
  v9 = (a1[1] - v6) >> 3;
  if ( v7 > v9 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    goto LABEL_16;
  }
  v3 = (__int64 *)(v6 + 8 * v9);
  if ( v7 != v9 )
  {
    if ( !v5 )
    {
LABEL_13:
      result = std::move<std::move_iterator<std::unique_ptr<COcclusionInfo> *>,stdext::checked_array_iterator<std::unique_ptr<COcclusionInfo> *>>(
                 (__int64)v14,
                 (__int64 *)(v6 + 8 * v7),
                 v3,
                 &v13,
                 v6,
                 v9,
                 v5);
      goto LABEL_3;
    }
    if ( !v6 )
    {
LABEL_14:
      _invalid_parameter_noinfo_noreturn();
    }
    if ( v5 >= 0 )
    {
      if ( v9 >= v5 )
      {
        goto LABEL_13;
      }
      goto LABEL_14;
    }
LABEL_16:
    if ( !v5 )
    {
      goto LABEL_13;
    }
    goto LABEL_14;
  }
LABEL_3:
  v10 = 8 * a3;
  for ( i = &v3[v10 / 0xFFFFFFFFFFFFFFF8uLL]; i != v3; ++i )
  {
    if ( *i )
    {
      result = (**(__int64 (__fastcall ***)(__int64, __int64))*i)(*i, 1LL);
    }
  }
  a1[1] -= v10;
  return result;
}
