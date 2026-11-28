/*
 * XREFs of ??_ECKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070160
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FDC0 (--1CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardAidBooleanSetting::~CKeyboardAidBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
