/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VScreenTintSettingState@DataModel@SystemSettings@@@std@@QEAA@XZ @ 0x1800584B8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_screenTintSettingState__ @ 0x180011CE0 (SystemSettings--DataModel--_dynamic_initializer_for__g_screenTintSettingState__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180053254 (--0-$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 */

__int64 __fastcall std::_Ref_count_obj2<SystemSettings::DataModel::ScreenTintSettingState>::_Ref_count_obj2<SystemSettings::DataModel::ScreenTintSettingState>(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 + 16;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<SystemSettings::DataModel::ScreenTintSettingState>::`vftable';
  memset_0((void *)(a1 + 16), 0, 0xF8uLL);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>(v1);
  *(_DWORD *)(v1 + 236) = 0;
  *(_QWORD *)v1 = &SystemSettings::DataModel::ScreenTintSettingState::`vftable';
  result = a1;
  *(_BYTE *)(v1 + 232) = 0;
  *(_DWORD *)(v1 + 240) = 50;
  return result;
}
