/*
 * XREFs of _dynamic_initializer_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__ @ 0x180011B90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

int dynamic_initializer_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__()
{
  _DWORD *v0; // rax

  v0 = operator new(0x28uLL);
  *(_OWORD *)v0 = 0LL;
  v0[2] = 1;
  v0[3] = 1;
  *(_QWORD *)v0 = &std::_Ref_count_obj2<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::`vftable';
  *((_QWORD *)v0 + 3) = 0LL;
  *((_QWORD *)v0 + 4) = 0LL;
  *((_QWORD *)v0 + 2) = &SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton = (__int64)(v0 + 4);
  qword_18040A9B8 = (std::_Ref_count_base *)v0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__);
}
