/*
 * XREFs of ?SetOrAppendRectangles@?$CRegionGeometryGeneratedT@VCRegionGeometry@@VCGeometry@@@@AEAAJAEBV?$span@$$CBUtagRECT@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?AppendRectangles@?$CRegionGeometryGeneratedT@VCRegionGeometry@@VCGeometry@@@@QEAAJAEBV?$span@$$CBUtagRECT@@$0?0@gsl@@@Z
 *     ?SetRectangles@?$CRegionGeometryGeneratedT@VCRegionGeometry@@VCGeometry@@@@QEAAJAEBV?$span@$$CBUtagRECT@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Insert_range@PEBUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@1@PEBUtagRECT@@1Uforward_iterator_tag@1@@Z
 *     ?OnRectanglesChanged@CRegionGeometry@@QEAAXXZ
 */

__int64 __fastcall CRegionGeometryGeneratedT<CRegionGeometry,CGeometry>::SetOrAppendRectangles(
        CRegionGeometry *this,
        __int64 a2,
        char a3)
{
  _QWORD *v4; // rcx

  v4 = (_QWORD *)((char *)this + 144);
  if ( !a3 )
  {
    v4[1] = *v4;
  }
  std::vector<tagRECT>::_Insert_range<tagRECT const *>(
    v4,
    *((_BYTE **)this + 19),
    *(const void **)(a2 + 8),
    *(_QWORD *)(a2 + 8) + 16LL * *(_QWORD *)a2);
  CRegionGeometry::OnRectanglesChanged(this);
  return 0LL;
}
