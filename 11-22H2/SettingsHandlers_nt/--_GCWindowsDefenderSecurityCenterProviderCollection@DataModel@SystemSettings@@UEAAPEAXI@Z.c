/*
 * XREFs of ??_GCWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D8780
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D86B8 (--1CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *__fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::`scalar deleting destructor'(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this,
        char a2)
{
  SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::~CWindowsDefenderSecurityCenterProviderCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
