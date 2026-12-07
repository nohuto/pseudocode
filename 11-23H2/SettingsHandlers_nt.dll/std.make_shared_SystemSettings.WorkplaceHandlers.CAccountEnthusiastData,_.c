/*
 * XREFs of ??$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@0@XZ
 * Callers:
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ
 *     _dynamic_initializer_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(40LL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::`vftable';
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 2) = &SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}
