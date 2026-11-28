/*
 * XREFs of ??_GCNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077F1C
 * Callers:
 *     ??_ECNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180077D60 (--_ECNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180077600 (--1CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
