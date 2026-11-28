/*
 * XREFs of ??_GCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180087050
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x1800866FC (--1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemWindowsVersionStatus *__fastcall SystemSettings::DataModel::CPCSystemWindowsVersionStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemWindowsVersionStatus::~CPCSystemWindowsVersionStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
