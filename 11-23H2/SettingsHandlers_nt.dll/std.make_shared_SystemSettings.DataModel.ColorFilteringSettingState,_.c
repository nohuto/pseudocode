/*
 * XREFs of ??$make_shared@VColorFilteringSettingState@DataModel@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@0@XZ
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

__int64 *std::make_shared<SystemSettings::DataModel::ColorFilteringSettingState,>()
{
  __int64 *result; // rax
  _DWORD *v1; // [rsp+40h] [rbp+8h]

  v1 = operator new(192LL);
  *(_OWORD *)v1 = 0LL;
  *(_QWORD *)v1 = &std::_Ref_count_obj2<SystemSettings::DataModel::ColorFilteringSettingState>::`vftable';
  v1[2] = 1;
  v1[3] = 1;
  memset_0(v1 + 4, 0, 0xB0uLL);
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)(v1 + 4));
  *((_BYTE *)v1 + 184) = 0;
  *((_QWORD *)v1 + 2) = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_colorFilteringSettingState;
  SystemSettings::DataModel::g_colorFilteringSettingState = (__int64)(v1 + 4);
  qword_180383D40 = (std::_Ref_count_base *)v1;
  return result;
}
