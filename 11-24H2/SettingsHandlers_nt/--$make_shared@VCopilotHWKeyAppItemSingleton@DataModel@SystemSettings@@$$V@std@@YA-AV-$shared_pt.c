/*
 * XREFs of ??$make_shared@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@0@XZ @ 0x1801EC038
 * Callers:
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x1801EC15C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180053254 (--0-$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SystemSettings::DataModel::CopilotHWKeyAppItemSingleton,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x120uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>::`vftable';
  memset_0(v3 + 4, 0, 0x110uLL);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>((__int64)(v3 + 4));
  *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::`vftable';
  v3[62] = -1;
  *((_QWORD *)v3 + 32) = 0LL;
  *((_QWORD *)v3 + 33) = 0LL;
  *((_QWORD *)v3 + 34) = 0LL;
  *((_BYTE *)v3 + 280) = 0;
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
