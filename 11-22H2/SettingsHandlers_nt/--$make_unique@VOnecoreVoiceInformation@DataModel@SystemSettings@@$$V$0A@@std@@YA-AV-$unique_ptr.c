/*
 * XREFs of ??$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA?AV?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@0@XZ @ 0x1800760E0
 * Callers:
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x18007A770 (-GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVo.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x18007E478 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 */

_QWORD *__fastcall std::make_unique<SystemSettings::DataModel::OnecoreVoiceInformation,,0>(_QWORD *a1)
{
  char *v2; // rdi
  int AllOnecoreVoiceInfo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)operator new(0x48uLL);
  *v2 = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v2 + 8), 0, 0);
  *((_QWORD *)v2 + 6) = 0LL;
  *((_QWORD *)v2 + 7) = 0LL;
  *((_QWORD *)v2 + 8) = 0LL;
  AllOnecoreVoiceInfo = SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo();
  if ( AllOnecoreVoiceInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)AllOnecoreVoiceInfo);
  *a1 = v2;
  return a1;
}
