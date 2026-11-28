/*
 * XREFs of ??_GCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1508
 * Callers:
 *     ??_ECNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800D1410 (--_ECNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D0C3C (--1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
