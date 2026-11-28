/*
 * XREFs of _SetRunningState_::_1_::dtor$2 @ 0x180249FAF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SetRunningState_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>((Accommodation **)(a2 + 64));
}
