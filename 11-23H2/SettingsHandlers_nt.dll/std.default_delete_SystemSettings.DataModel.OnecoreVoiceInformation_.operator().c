/*
 * XREFs of ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z
 * Callers:
 *     ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 * Callees:
 *     ??1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()(
        __int64 a1,
        SystemSettings::DataModel::OnecoreVoiceInformation *a2)
{
  if ( a2 )
  {
    SystemSettings::DataModel::OnecoreVoiceInformation::~OnecoreVoiceInformation(a2);
    operator delete(a2);
  }
}
