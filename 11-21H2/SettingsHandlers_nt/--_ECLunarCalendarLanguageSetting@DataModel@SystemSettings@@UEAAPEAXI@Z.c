/*
 * XREFs of ??_ECLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDE80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DD784 (--1CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLunarCalendarLanguageSetting *__fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLunarCalendarLanguageSetting::~CLunarCalendarLanguageSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
