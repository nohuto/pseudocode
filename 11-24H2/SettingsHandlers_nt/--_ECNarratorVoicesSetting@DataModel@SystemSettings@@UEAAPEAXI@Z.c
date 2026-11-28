/*
 * XREFs of ??_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D11A4 (--1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
