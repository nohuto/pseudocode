/*
 * XREFs of ??_GPCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A0E40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A0CF8 (--1PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::PCSystemShieldProviderItem *__fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::`scalar deleting destructor'(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::PCSystemShieldProviderItem::~PCSystemShieldProviderItem(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
