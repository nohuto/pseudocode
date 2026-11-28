/*
 * XREFs of _LoadImageFromResourceID_::_1_::dtor$1 @ 0x18044204C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LoadImageFromResourceID_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::AgileRef::~AgileRef((__int64 *)(a2 + 64));
}
