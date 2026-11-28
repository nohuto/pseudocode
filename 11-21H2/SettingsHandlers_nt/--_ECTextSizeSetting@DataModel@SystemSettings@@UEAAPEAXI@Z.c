/*
 * XREFs of ??_ECTextSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004F470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CTextSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004EF10 (--1CTextSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTextSizeSetting *__fastcall SystemSettings::DataModel::CTextSizeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CTextSizeSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::CTextSizeSetting::~CTextSizeSetting(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
