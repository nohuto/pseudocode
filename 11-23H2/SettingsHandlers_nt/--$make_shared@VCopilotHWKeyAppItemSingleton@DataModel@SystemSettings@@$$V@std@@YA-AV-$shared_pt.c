/*
 * XREFs of ??$make_shared@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@0@XZ @ 0x180191B74
 * Callers:
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x180191D5C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??0CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180191BF0 (--0CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_shared<SystemSettings::DataModel::CopilotHWKeyAppItemSingleton,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0xE0uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<SystemSettings::DataModel::CopilotHWKeyAppItemSingleton>::`vftable';
  memset_0(v3 + 4, 0, 0xD0uLL);
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::CopilotHWKeyAppItemSingleton((SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *)(v3 + 4));
  *a1 = v3 + 4;
  result = a1;
  a1[1] = v3;
  return result;
}
