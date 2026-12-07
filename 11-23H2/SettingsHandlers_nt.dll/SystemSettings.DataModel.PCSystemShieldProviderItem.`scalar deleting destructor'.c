/*
 * XREFs of ??_GPCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::PCSystemShieldProviderItem *__fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::`scalar deleting destructor'(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        char a2)
{
  SystemSettings::DataModel::PCSystemShieldProviderItem::~PCSystemShieldProviderItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
