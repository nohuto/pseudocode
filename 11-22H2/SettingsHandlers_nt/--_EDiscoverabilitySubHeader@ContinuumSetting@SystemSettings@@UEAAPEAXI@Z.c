/*
 * XREFs of ??_EDiscoverabilitySubHeader@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801D2D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1DiscoverabilitySubHeader@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D26E0 (--1DiscoverabilitySubHeader@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::DiscoverabilitySubHeader *__fastcall SystemSettings::ContinuumSetting::DiscoverabilitySubHeader::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::DiscoverabilitySubHeader *this,
        char a2)
{
  SystemSettings::ContinuumSetting::DiscoverabilitySubHeader::~DiscoverabilitySubHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
