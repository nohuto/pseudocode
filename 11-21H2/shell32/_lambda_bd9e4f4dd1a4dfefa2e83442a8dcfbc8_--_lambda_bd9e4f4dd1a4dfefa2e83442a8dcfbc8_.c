/*
 * XREFs of _lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_ @ 0x180133160
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800E9E94 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 */

__int64 __fastcall lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  *(_QWORD *)a1 = *a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)a1);
  *(_QWORD *)(a1 + 8) = *a3;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 8));
  *(_QWORD *)(a1 + 16) = *a4;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
  return a1;
}
