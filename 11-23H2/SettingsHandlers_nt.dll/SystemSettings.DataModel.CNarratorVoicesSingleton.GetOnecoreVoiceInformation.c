/*
 * XREFs of ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 * Callers:
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 * Callees:
 *     ??$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA?AV?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@0@XZ
 *     ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z
 */

struct SystemSettings::DataModel::OnecoreVoiceInformation *__fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::GetOnecoreVoiceInformation(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this)
{
  struct SystemSettings::DataModel::OnecoreVoiceInformation *result; // rax
  __int64 *v2; // rcx
  __int64 v3; // rax
  SystemSettings::DataModel::OnecoreVoiceInformation *v4; // rdx
  SystemSettings::DataModel::OnecoreVoiceInformation *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  result = (struct SystemSettings::DataModel::OnecoreVoiceInformation *)qword_180385448;
  if ( !qword_180385448 )
  {
    v2 = std::make_unique<SystemSettings::DataModel::OnecoreVoiceInformation,,0>(&v5);
    if ( &qword_180385448 != v2 )
    {
      v3 = *v2;
      *v2 = 0LL;
      v4 = (SystemSettings::DataModel::OnecoreVoiceInformation *)qword_180385448;
      qword_180385448 = v3;
      if ( v4 )
      {
        std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()((__int64)v2, v4);
      }
    }
    std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::~unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>(&v5);
    return (struct SystemSettings::DataModel::OnecoreVoiceInformation *)qword_180385448;
  }
  return result;
}
