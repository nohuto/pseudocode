/*
 * XREFs of ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z @ 0x180077CC0
 * Callers:
 *     ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18007717C (--1-$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U-$default_delete@VOnecoreVoi.c)
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x18007A770 (-GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVo.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x180077B58 (--1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ.c)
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
