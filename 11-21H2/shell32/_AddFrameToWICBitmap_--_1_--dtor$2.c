/*
 * XREFs of _AddFrameToWICBitmap_::_1_::dtor$2 @ 0x1804E7392
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AddFrameToWICBitmap_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::AgileRef::~AgileRef((__int64 *)(a2 + 64));
}
