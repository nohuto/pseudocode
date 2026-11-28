/*
 * XREFs of _PaintBatch::GetMonitorVisual_::_1_::dtor$1 @ 0x18014F85E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PaintBatch::GetMonitorVisual_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a2 + 40);
}
