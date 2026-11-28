/*
 * XREFs of _lambda_d226f198365a3bfca7577626be068e30_::_lambda_d226f198365a3bfca7577626be068e30_ @ 0x18014E658
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1508 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 */

__int64 __fastcall lambda_d226f198365a3bfca7577626be068e30_::_lambda_d226f198365a3bfca7577626be068e30_(
        __int64 a1,
        const struct IInspectable *a2,
        const struct IInspectable *a3,
        const struct IInspectable *a4)
{
  winrt::Windows::Foundation::IInspectable::IInspectable((winrt::Windows::Foundation::IInspectable *)a1, a2);
  winrt::Windows::Foundation::IInspectable::IInspectable((winrt::Windows::Foundation::IInspectable *)(a1 + 8), a3);
  winrt::Windows::Foundation::IInspectable::IInspectable((winrt::Windows::Foundation::IInspectable *)(a1 + 16), a4);
  return a1;
}
