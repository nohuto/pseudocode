/*
 * XREFs of ??_GDiscoveryMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18022CA20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18022C520 (--1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::DiscoveryMode *__fastcall SystemSettings::ContinuumSetting::DiscoveryMode::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::DiscoveryMode::~DiscoveryMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
