/*
 * XREFs of ??_GCPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180087010
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x18008661C (--1CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *__fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::~CPCSystemWindowsSubscriptionStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
