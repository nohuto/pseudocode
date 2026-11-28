/*
 * XREFs of ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x180384764
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1803787D8 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x18036D388 (--0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x18036E1AC (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18037BB30 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTileRateChart::s_CreateInstance(
        int a1,
        DirectUI::Element *a2,
        int a3,
        HWND a4,
        COperationStatusTileRateChart **a5)
{
  LPVOID v9; // rax
  COperationStatusTileRateChart *v10; // rbx
  int v11; // edi

  *a5 = 0LL;
  if ( a4 && IsWindow(a4) )
  {
    v9 = operator new(0x878uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v10 = (COperationStatusTileRateChart *)COperationStatusTileRateChart::COperationStatusTileRateChart(
                                               (__int64)v9,
                                               a1,
                                               a2,
                                               a3);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v11 = COperationStatusTileRateChart::_Initialize(v10, a4);
      if ( v11 < 0 )
        COperationStatusTileRateChart::`scalar deleting destructor'(v10);
      else
        *a5 = v10;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v11;
}
