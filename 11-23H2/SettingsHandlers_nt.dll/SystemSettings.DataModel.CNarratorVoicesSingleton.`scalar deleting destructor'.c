/*
 * XREFs of ??_GCNarratorVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::OnecoreVoiceInformation **__fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::OnecoreVoiceInformation **this,
        char a2)
{
  SystemSettings::DataModel::CNarratorVoicesSingleton::~CNarratorVoicesSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
