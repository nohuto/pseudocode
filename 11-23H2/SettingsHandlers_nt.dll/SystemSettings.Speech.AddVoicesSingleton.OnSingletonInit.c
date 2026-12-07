/*
 * XREFs of ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::OnSingletonInit(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int VoicePackages; // [rsp+38h] [rbp+10h] BYREF

  VoicePackages = SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages(this);
  v1 = VoicePackages;
  VoiceDownloadTelemetry::WindowsUpdateQueryStatus<long &>(&VoicePackages);
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    25LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
    (const char *)(unsigned int)v1);
  return (unsigned int)v1;
}
