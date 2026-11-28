/*
 * XREFs of ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x18036D388
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x180384764 (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180060308 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0COperationStatusTileRateCalculator@@QEAA@XZ @ 0x18036D314 (--0COperationStatusTileRateCalculator@@QEAA@XZ.c)
 *     ??0COperationStatusTileRateChartAccessibilityHelper@@QEAA@XZ @ 0x18036D5EC (--0COperationStatusTileRateChartAccessibilityHelper@@QEAA@XZ.c)
 *     ?IsCurrentThreadRTL@@YA_NXZ @ 0x180370F1C (-IsCurrentThreadRTL@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180375A14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTileRateChart::COperationStatusTileRateChart(
        __int64 a1,
        int a2,
        DirectUI::Element *a3,
        int a4)
{
  DirectUI::Element *Parent; // rax
  int v8; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 24) = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a3 + 360LL))(a3);
  Parent = DirectUI::Element::GetParent(a3);
  *(_BYTE *)(a1 + 32) = DirectUI::Element::IsRTL(Parent);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0x3FF0000000000000LL;
  *(_WORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = -1;
  *(_DWORD *)(a1 + 76) = -1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_WORD *)(a1 + 120) = 256;
  *(_BYTE *)(a1 + 122) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_BYTE *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 172) = 100 * ((DirectUI::Element::GetWidth(a3) + 99) / 100) + 1;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  COperationStatusTileRateCalculator::COperationStatusTileRateCalculator((COperationStatusTileRateCalculator *)(a1 + 208));
  COperationStatusTileRateChartAccessibilityHelper::COperationStatusTileRateChartAccessibilityHelper((COperationStatusTileRateChartAccessibilityHelper *)(a1 + 880));
  *(_QWORD *)(a1 + 1456) = 0LL;
  *(_QWORD *)(a1 + 1464) = 0LL;
  *(_QWORD *)(a1 + 1472) = 0LL;
  *(_QWORD *)(a1 + 1480) = 0LL;
  *(_BYTE *)(a1 + 1488) = 0;
  *(_QWORD *)(a1 + 1496) = 0LL;
  *(_DWORD *)(a1 + 2024) = 0;
  *(_WORD *)(a1 + 2028) = 0;
  *(_BYTE *)(a1 + 2030) = 0;
  *(_QWORD *)(a1 + 2032) = 0LL;
  *(_QWORD *)(a1 + 2040) = 0LL;
  *(_QWORD *)(a1 + 2048) = 0LL;
  *(_DWORD *)(a1 + 2060) = 1;
  *(_QWORD *)(a1 + 2064) = 0LL;
  *(_DWORD *)(a1 + 2072) = 0;
  *(_QWORD *)(a1 + 2080) = 0LL;
  *(_WORD *)(a1 + 2089) = 0;
  *(_BYTE *)(a1 + 2091) = 1;
  *(_QWORD *)(a1 + 2096) = 0LL;
  *(_QWORD *)(a1 + 2104) = 0LL;
  *(_QWORD *)(a1 + 2112) = 0LL;
  *(_QWORD *)(a1 + 2120) = 0LL;
  v8 = 100;
  SHLogicalToPhysicalDPI(*(HWND *)(a1 + 24), 0LL, &v8);
  *(double *)(a1 + 2144) = (double)v8;
  *(_WORD *)(a1 + 1504) = 0;
  *(_BYTE *)(a1 + 2088) = IsCurrentThreadRTL();
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl,
    0LL);
  return a1;
}
