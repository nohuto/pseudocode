/*
 * XREFs of ??_GCMagnifierVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CMagnifierVoicesSingleton *__fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorVoicesSingleton::~CNarratorVoicesSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
