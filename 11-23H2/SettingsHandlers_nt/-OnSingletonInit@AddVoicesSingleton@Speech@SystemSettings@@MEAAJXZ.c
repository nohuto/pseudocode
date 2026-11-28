/*
 * XREFs of ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ @ 0x1800CDC00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z @ 0x1800C8904 (--$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800CDCD8 (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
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
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
    (const char *)(unsigned int)v1);
  return (unsigned int)v1;
}
