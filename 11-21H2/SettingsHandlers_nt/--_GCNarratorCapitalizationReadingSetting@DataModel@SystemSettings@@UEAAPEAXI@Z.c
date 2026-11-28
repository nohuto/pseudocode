/*
 * XREFs of ??_GCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077208
 * Callers:
 *     ??_ECNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800770C0 (--_ECNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180076B5C (--1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *__fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::~CNarratorCapitalizationReadingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
