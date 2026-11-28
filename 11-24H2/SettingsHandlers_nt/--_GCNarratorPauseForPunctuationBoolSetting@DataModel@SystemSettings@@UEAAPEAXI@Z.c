/*
 * XREFs of ??_GCNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D15BC
 * Callers:
 *     ??_ECNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800D1430 (--_ECNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D0E38 (--1CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *__fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::~CNarratorPauseForPunctuationBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
