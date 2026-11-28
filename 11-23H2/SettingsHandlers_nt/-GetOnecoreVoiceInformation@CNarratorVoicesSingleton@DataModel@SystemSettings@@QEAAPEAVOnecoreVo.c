/*
 * XREFs of ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x18007A770
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180079590 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007C874 (-RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007F290 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA?AV?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@0@XZ @ 0x1800760E0 (--$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA-AV-$unique_ptr.c)
 *     ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18007717C (--1-$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U-$default_delete@VOnecoreVoi.c)
 *     ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z @ 0x180077CC0 (--R-$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoi.c)
 */

struct SystemSettings::DataModel::OnecoreVoiceInformation *__fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::GetOnecoreVoiceInformation(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this)
{
  struct SystemSettings::DataModel::OnecoreVoiceInformation *result; // rax
  __int64 *v2; // rcx
  __int64 v3; // rax
  SystemSettings::DataModel::OnecoreVoiceInformation *v4; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v5; // [rsp+30h] [rbp+8h] BYREF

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
        std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()((__int64)v2, v4);
    }
    std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::~unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>(&v5);
    return (struct SystemSettings::DataModel::OnecoreVoiceInformation *)qword_180385448;
  }
  return result;
}
