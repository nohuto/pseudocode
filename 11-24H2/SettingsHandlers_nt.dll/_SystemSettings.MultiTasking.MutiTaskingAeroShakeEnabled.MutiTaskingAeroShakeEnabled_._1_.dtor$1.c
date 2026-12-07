/*
 * XREFs of _SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::MutiTaskingAeroShakeEnabled_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::MutiTaskingAeroShakeEnabled_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::~cloud_store((wil::cloud_store *)(*(_QWORD *)(a2 + 80) + 240LL));
}
