/*
 * XREFs of ??_ECExtensionListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A7740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A73B0 (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CExtensionListSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CExtensionListSetting::~CExtensionListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
