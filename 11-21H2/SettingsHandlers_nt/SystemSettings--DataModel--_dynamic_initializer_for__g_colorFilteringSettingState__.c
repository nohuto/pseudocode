/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__ @ 0x180003E30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__()
{
  char *v0; // rdi

  v0 = (char *)operator new(0xC0uLL);
  *(_OWORD *)v0 = 0LL;
  *((_DWORD *)v0 + 2) = 1;
  *((_DWORD *)v0 + 3) = 1;
  *(_QWORD *)v0 = &std::_Ref_count_obj2<SystemSettings::DataModel::ColorFilteringSettingState>::`vftable';
  memset_0(v0 + 16, 0, 0xB0uLL);
  *((_DWORD *)v0 + 6) = 0;
  *((_WORD *)v0 + 28) = 0;
  *((_QWORD *)v0 + 2) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  *((_QWORD *)v0 + 4) = 0LL;
  v0[58] = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v0 + 64), 0, 0);
  *((_DWORD *)v0 + 26) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v0 + 112), 0, 0);
  *((_QWORD *)v0 + 19) = 0LL;
  *((_QWORD *)v0 + 21) = 0LL;
  *((_QWORD *)v0 + 6) = v0 + 40;
  *((_QWORD *)v0 + 5) = v0 + 40;
  *((_QWORD *)v0 + 2) = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  v0[160] = 0;
  *((_DWORD *)v0 + 44) = -2147418113;
  v0[184] = 0;
  *(_QWORD *)&SystemSettings::DataModel::g_colorFilteringSettingState = v0 + 16;
  *((_QWORD *)&SystemSettings::DataModel::g_colorFilteringSettingState + 1) = v0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__);
}
