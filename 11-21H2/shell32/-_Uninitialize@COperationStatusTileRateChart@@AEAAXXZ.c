/*
 * XREFs of ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803828A0
 * Callers:
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x18036E1AC (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x18016AB6C (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 *     ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x18036E084 (--_GCFilterSmoother@@QEAAPEAXI@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180375A14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18038287C (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_Uninitialize(COperationStatusTileRateChart *this)
{
  void **v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  CFilterSmoother *v11; // rcx
  void *v12; // rcx

  if ( *((_QWORD *)this + 258) )
  {
    COperationStatusTileRateChart::_TryStopRefreshing(this);
    v2 = (void **)*((_QWORD *)this + 258);
    if ( v2 )
      DirectUI::SimpleTimer::`scalar deleting destructor'(v2);
  }
  *((_QWORD *)this + 258) = 0LL;
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    DeleteObject(v3);
    *((_QWORD *)this + 5) = 0LL;
  }
  v4 = *((_QWORD *)this + 22);
  if ( v4 )
  {
    CvCloseDataSource(v4);
    *((_QWORD *)this + 22) = 0LL;
  }
  v5 = *((_QWORD *)this + 23);
  if ( v5 )
  {
    CvCloseDataSource(v5);
    *((_QWORD *)this + 23) = 0LL;
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    CvCloseDataSource(v6);
    *((_QWORD *)this + 24) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 183);
  if ( v7 )
    CloseThemeData(v7);
  v8 = (void *)*((_QWORD *)this + 184);
  if ( v8 )
    CloseThemeData(v8);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl,
    0);
  v9 = (void *)*((_QWORD *)this + 266);
  if ( v9 )
  {
    operator delete(v9);
    *((_QWORD *)this + 266) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 267);
  if ( v10 )
  {
    operator delete(v10);
    *((_QWORD *)this + 267) = 0LL;
  }
  v11 = (CFilterSmoother *)*((_QWORD *)this + 269);
  if ( v11 )
  {
    CFilterSmoother::`scalar deleting destructor'(v11);
    *((_QWORD *)this + 269) = 0LL;
  }
  v12 = (void *)*((_QWORD *)this + 270);
  if ( v12 )
  {
    operator delete(v12);
    *((_QWORD *)this + 270) = 0LL;
  }
  COperationStatusTileRateChart::_DeleteChartSnapshot(this);
}
