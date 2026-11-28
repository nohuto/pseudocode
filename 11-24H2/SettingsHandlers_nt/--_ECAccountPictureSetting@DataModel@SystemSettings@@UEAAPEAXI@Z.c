/*
 * XREFs of ??_ECAccountPictureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18020F5AC
 * Callers:
 *     ??_ECAccountPictureSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x18020F3F0 (--_ECAccountPictureSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18020EB34 (--1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAccountPictureSetting *__fastcall SystemSettings::DataModel::CAccountPictureSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAccountPictureSetting::~CAccountPictureSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
