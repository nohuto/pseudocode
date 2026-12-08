/*
 * XREFs of ?OnRectanglesChanged@CRegionGeometry@@QEAAXXZ
 * Callers:
 *     ?SetOrAppendRectangles@?$CRegionGeometryGeneratedT@VCRegionGeometry@@VCGeometry@@@@AEAAJAEBV?$span@$$CBUtagRECT@@$0?0@gsl@@_N@Z
 * Callees:
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CRegionGeometry::OnRectanglesChanged(CRegionGeometry *this)
{
  CRegionGeometry *v1; // r9
  struct tagRECT *v2; // rcx
  struct tagRECT *v3; // rdx
  struct tagRECT *v4; // rcx

  v1 = this;
  *((_BYTE *)this + 168) = 1;
  v2 = (struct tagRECT *)*((_QWORD *)this + 18);
  v3 = (struct tagRECT *)*((_QWORD *)v1 + 19);
  while ( v2 != v3 )
  {
    if ( !TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IsEmpty(v2) )
    {
      *((_BYTE *)v1 + 168) = 0;
      break;
    }
    v2 = v4 + 1;
  }
  (*(void (__fastcall **)(CRegionGeometry *, _QWORD, _QWORD))(*(_QWORD *)v1 + 72LL))(v1, 0LL, 0LL);
}
