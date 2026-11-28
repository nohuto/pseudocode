/*
 * XREFs of ??_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180076D84 (--1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorVoicesSetting *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::~CNarratorVoicesSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
