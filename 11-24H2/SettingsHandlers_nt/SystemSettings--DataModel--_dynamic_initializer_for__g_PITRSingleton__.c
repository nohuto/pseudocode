/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PITRSingleton__ @ 0x180011D30
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VCPITRSingleton@DataModel@SystemSettings@@@std@@QEAA@XZ @ 0x180058530 (--$-0$$V@-$_Ref_count_obj2@VCPITRSingleton@DataModel@SystemSettings@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_PITRSingleton__()
{
  void *v0; // rax
  std::_Ref_count_base *v1; // rax

  v0 = operator new(0x120uLL);
  v1 = (std::_Ref_count_base *)std::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>(v0);
  SystemSettings::DataModel::g_PITRSingleton = (__int64)v1 + 16;
  qword_180409E38 = v1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PITRSingleton__);
}
