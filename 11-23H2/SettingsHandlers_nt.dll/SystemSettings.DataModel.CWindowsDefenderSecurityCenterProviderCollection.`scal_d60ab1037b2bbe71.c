/*
 * XREFs of ??_GCWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *__fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::`scalar deleting destructor'(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this,
        char a2)
{
  SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::~CWindowsDefenderSecurityCenterProviderCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
