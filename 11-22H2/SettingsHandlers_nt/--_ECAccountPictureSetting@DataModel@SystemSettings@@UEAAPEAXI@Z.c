/*
 * XREFs of ??_ECAccountPictureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B202C
 * Callers:
 *     ??_ECAccountPictureSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x1801B1E40 (--_ECAccountPictureSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B1524 (--1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
