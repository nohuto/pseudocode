/*
 * XREFs of ??_ECLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D8C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D8554 (--1CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
