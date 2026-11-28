/*
 * XREFs of ??_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800772CC
 * Callers:
 *     ??_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180077100 (--_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180076D04 (--1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *__fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::~CNarratorReadingWithIntentBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
