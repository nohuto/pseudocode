/*
 * XREFs of ??_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180078060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007796C (--1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorVoicesSetting *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  SystemSettings::DataModel::CNarratorVoicesSetting::~CNarratorVoicesSetting(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
