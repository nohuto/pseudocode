/*
 * XREFs of ??_GCRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D8130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D7F9C (--1CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *__fastcall SystemSettings::DataModel::CRegionAdvancedPageLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::CRegionAdvancedPageLinkSetting::~CRegionAdvancedPageLinkSetting(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
