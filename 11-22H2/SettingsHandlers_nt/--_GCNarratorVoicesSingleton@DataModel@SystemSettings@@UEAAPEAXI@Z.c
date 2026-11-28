/*
 * XREFs of ??_GCNarratorVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800780A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180077A70 (--1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorVoicesSingleton *__fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorVoicesSingleton::~CNarratorVoicesSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
