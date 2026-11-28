/*
 * XREFs of ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x1800D3614
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D26C0 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800D5290 (-RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800D7188 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18005B028 (--1-$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U-$default_delete@VOnecoreVoi.c)
 *     ??$?4U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@$0A@@?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C2A14 (--$-4U-$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@$0A@@-$unique_pt.c)
 *     ??$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA?AV?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@0@XZ @ 0x1800C4C60 (--$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA-AV-$unique_ptr.c)
 */

struct SystemSettings::DataModel::OnecoreVoiceInformation *__fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::GetOnecoreVoiceInformation(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this)
{
  struct SystemSettings::DataModel::OnecoreVoiceInformation *result; // rax
  __int64 *v2; // rax
  SystemSettings::DataModel::CNarratorVoicesSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  result = (struct SystemSettings::DataModel::OnecoreVoiceInformation *)qword_1803F7758;
  if ( !qword_1803F7758 )
  {
    v2 = std::make_unique<SystemSettings::DataModel::OnecoreVoiceInformation,,0>(&v3);
    std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::operator=<std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>,0>(
      &qword_1803F7758,
      v2);
    std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::~unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>(&v3);
    return (struct SystemSettings::DataModel::OnecoreVoiceInformation *)qword_1803F7758;
  }
  return result;
}
