/*
 * XREFs of ??_ECTextSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180053A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CTextSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180053604 (--1CTextSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTextSizeSetting *__fastcall SystemSettings::DataModel::CTextSizeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CTextSizeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CTextSizeSetting::~CTextSizeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
